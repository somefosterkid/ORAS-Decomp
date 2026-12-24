#!/usr/bin/env python3
"""ownpool: kept drafts that declare a word of their own literal pool as a global.

Ghidra/m2c name a pool word (or a string behind the function) data_X / DAT_X, and the draft then reads a
global there. The source had what the word holds: a float or integer constant, the address of another
symbol, or a string literal. Also a byte pointer to data_X plus or minus N where the game loads the symbol
at that address itself (two objects, not base + offset). Every edit is read from the game image; the judge picks.

  ownpool.py run OUTDIR [WHERE...]    write candidates (rows.jsonl + .cpp, structsearch's format)
  ownpool.py offer OUTDIR             offer them through the normal guard
  ownpool.py show WHERE...            old lines, new lines, game line of each edit
"""
import argparse, json, math, os, re, struct, sys, tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import structsearch as SS

ORIGIN = "ownpool"
PASS_VERSION = 1
NAME = re.compile(r"\b(?:data|DAT|UNK|PTR_DAT)_(?:[A-Za-z]+_)?([0-9A-Fa-f]{8})\b")
LDR = re.compile(r"(v?ldr)\S* \S+, \[pc(?:, #(-?)(0x[0-9a-f]+|\d+))?\]")
SPLIT = re.compile(r"\(\s*(?:u8|char|byte|undefined1) \*\s*\)\s*\(?\s*&\s*(data_(?:[A-Za-z]+_)?)([0-9A-F]{8})\s*\)?"
                   r"\s*([-+])\s*(0x[0-9A-Fa-f]+|\d+)\b(?!\s*\*)")


def game(where):
    """(image, address, length, {pool word address: (mnemonic, v1.4 name or number, game line)})"""
    import atlas
    image, addr, gl, _, tlen = atlas.game_side(where)
    code = image.bytes(addr, tlen)
    loads = {}
    for off, raw, *_ in gl:
        m = LDR.match(raw)
        if m:
            d = int(m.group(3) or "0", 0) * (-1 if m.group(2) else 1)
            loads[addr + off + 8 + d] = (m.group(1), atlas.pool_name(image, addr, code, off, raw), raw)
    return image, addr, tlen, loads


def decls(text, name):
    """(type, is_array, [whole declaration lines]) of an extern the draft declares itself, else None"""
    pat = re.compile(r'^[ \t]*extern[ \t]+(?:"C"[ \t]+)?([\w: \t\*]+?)[ \t]*\b%s\b[ \t]*(\[\w*\])?[ \t]*;[ \t]*\n'
                     % name, re.M)
    found = list(pat.finditer(text))
    if not found:
        return None
    return found[0].group(1).strip(), bool(found[0].group(2)), [m.group(0) for m in found]


def float_literal(word):
    v = struct.unpack("<f", struct.pack("<I", word))[0]
    if not math.isfinite(v) or (word and not 1e-20 < abs(v) < 1e20):
        return None
    s = "%.9g" % v
    if "." not in s and "e" not in s:
        s += ".0"
    return "(%sf)" % s if v < 0 else s + "f"


def constant(text, image, ty, arr, addr_word, load):
    """(replacement of a bare use, extra declaration) for a pool word, or None"""
    mnem, pool, _ = load
    word = image.word(addr_word)
    if pool and pool.startswith("data_"):
        if not ty.endswith("*") or arr:
            return None
        have = decls(text, pool)
        value = pool if not have or have[1] else "&" + pool
        cast = "" if have is None and ty.replace(" ", "") == "u8*" else "(%s)" % ty
        return cast + value, "" if have else 'extern "C" u8 %s[];\n' % pool
    if pool and not pool.startswith("0x"):
        return None
    if not pool and word == 0 and mnem.startswith("ldr") and getattr(image, "name", "").endswith(".cro"):
        return None     # an unresolved relocation, not the number 0
    if ty.endswith("*"):
        return ("0", "") if word == 0 else None
    if mnem.startswith("v") or ty in ("float", "f32"):
        lit = float_literal(word)
        return (lit, "") if lit else None
    if word < 0x80000000:
        return ("0x%X" % word if word > 9 else str(word)), ""
    return ("0x%Xu" % word if ty in ("u32", "uint", "unsigned int") else "(int)0x%X" % word), ""


def string_at(image, at):
    raw = image.bytes(at, 64).split(b"\0")[0]
    if not 1 <= len(raw) < 64 or any(c < 32 or c > 126 for c in raw):
        return None
    return '"%s"' % raw.decode().replace("\\", "\\\\").replace('"', '\\"')


def edits(text, where):
    """[(label, function text -> text or None, game line)]"""
    image, addr, tlen, loads = game(where)
    out, seen = [], set()
    for m in NAME.finditer(text):
        name, at = m.group(0), int(m.group(1), 16)
        if name in seen or not addr < at < addr + tlen + 64:
            continue
        seen.add(name)
        d = decls(text, name)
        if d is None:
            continue
        ty, arr, lines = d
        body = text
        for l in lines:
            body = body.replace(l, "")
        if at in loads:
            got = constant(text, image, ty, arr, at, loads[at])
            if got is None:
                continue
            rep, extra = got

            def fn(t, name=name, lines=lines, rep=rep, extra=extra):
                for l in lines:
                    t = t.replace(l, extra if extra and extra not in t else "")
                t = re.sub(r"\*\s*\(\s*(?:float|f32|int|s32|u32|uint|undefined4) \*\s*\)\s*&\s*%s\b" % name,
                           lambda _: rep, t)
                if re.search(r"(?<![&\w])&\s*%s\b|\b%s\s*(\[|=[^=]|\+\+|--)" % (name, name), t):
                    return None
                return re.sub(r"\b%s\b" % name, lambda _: rep, t)
            out.append((name, fn, "%s  ; word %08X %s" % (loads[at][2], image.word(at), loads[at][1])))
        elif at >= addr + tlen - 64:
            s = string_at(image, at)
            if s is None or not (arr or re.search(r"&\s*%s\b" % name, body)):
                continue

            def fn(t, name=name, lines=lines, s=s, ty=ty, arr=arr):
                elem = ty if arr else ty + " *"
                if elem.count("*") != 1:
                    return None
                base = elem.rstrip(" *")
                cast = "" if base in ("char", "const char") else "(%s *)" % base
                for l in lines:
                    t = t.replace(l, "")
                if arr:
                    return re.sub(r"(?:&\s*)?\b%s\b(?!\s*\[)" % name, lambda _: cast + s, t)
                t = re.sub(r"&\s*%s\b" % name, lambda _: cast + s, t)
                return None if re.search(r"\b%s\b" % name, t) else t
            out.append((name, fn, "string behind the function at %08X: %s" % (at, s)))
    names = {v[1] for v in loads.values() if v[1]}
    for m in SPLIT.finditer(text):
        off = int(m.group(4), 0) * (-1 if m.group(3) == "-" else 1)
        new = "%s%08X" % (m.group(1), int(m.group(2), 16) + off)
        old = m.group(0)
        if new not in names or old in seen:
            continue
        seen.add(old)

        def fn(t, old=old, new=new, proto=m.group(1) + m.group(2)):
            d = re.search(r"^.*extern.*\b%s\b.*;.*\n" % proto, t, re.M)
            if not d or old not in t:
                return None
            if not re.search(r"extern.*\b%s\b" % new, t):
                t = t.replace(d.group(0), d.group(0) + 'extern "C" u8 %s[];\n' % new, 1)
            return t.replace(old, "(u8 *)(%s)" % new)
        out.append((old, fn, "game loads %s itself" % new))
    return out


def apply(text, es):
    for _, fn, _ in es:
        got = fn(text)
        if got is None:
            return None
        text = got
    return text


def variants(text, es):
    """(new text, number of edits): all, each alone, all but one"""
    seen = {text}
    ok = [e for e in es if apply(text, [e]) is not None]
    sets = [ok]
    if len(ok) > 1:
        sets += [[e] for e in ok[:10]]
    if 2 < len(ok) <= 8:
        sets += [ok[:i] + ok[i + 1:] for i in range(len(ok))]
    for s in sets:
        got = apply(text, s) if s else None
        if got and got not in seen:
            seen.add(got)
            yield got, len(s)


def one(item):
    import aligned
    where, path, sym = item
    try:
        text = Path(path).read_text(encoding="utf-8", errors="replace")
        es = edits(text, where)
        vs = list(variants(text, es)) if es else []
        if not vs:
            return None
        with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="ownpool-") as ram:
            j = SS.Judge(where, sym, text, ram)
            res = j.many([text] + [v for v, _ in vs])
        if res[0] is None:
            return dict(where=where, error="base: " + j.err[:200])
        d = lambda r: aligned.lines_distance(j.game, r[0])
        start = d(res[0])
        got = [(d(r), -n, i) for i, (r, (_, n)) in enumerate(zip(res[1:], vs)) if r]
        rec = dict(where=where, start=start, end=start, tried=len(vs), failed=len(vs) - len(got), err=j.err[:200])
        if got:
            end, n, i = min(got)
            if end <= start:
                rec.update(end=end, edits=-n, text=vs[i][0])
        return rec
    except (Exception, SystemExit) as e:        # noqa: one row must not stop the pool
        return dict(where=where, error=repr(e)[:300])


def todo(want):
    import bestof, match
    from workscope import in_work_scope
    out = []
    for w, r in bestof.table().items():
        if r["status"] != "differ" or (want and w not in want) or (not want and not in_work_scope(w)):
            continue
        try:
            if not NAME.search(Path(r["path"]).read_text(encoding="utf-8", errors="replace")):
                continue
            sym = match.marker_symbol(r["path"], w)
        except OSError:
            continue
        if sym:
            out.append((w, r["path"], sym))
    return out


def run(a):
    import multiprocessing
    items = todo(set(a.where))
    out = Path(a.outdir)
    out.mkdir(parents=True, exist_ok=True)
    recs = []
    with multiprocessing.get_context("fork").Pool(a.jobs, maxtasksperchild=100) as pool:
        for r in pool.imap_unordered(one, items, chunksize=3):
            if r is None:
                continue
            t = r.pop("text", None)
            if t:
                (out / (r["where"].replace(":", "_") + ".cpp")).write_text(t, encoding="utf-8")
            recs.append(r)
    (out / "rows.jsonl").write_text("".join(json.dumps(r) + "\n" for r in recs))
    ok = [r for r in recs if "error" not in r]
    print("%d rows with a draft name, %d with an edit (%d errors), %d closer, %d same, aligned -%d, %d rows lost a variant" % (
        len(items), len(recs), len(recs) - len(ok), sum(r["end"] < r["start"] for r in ok),
        sum("edits" in r and r["end"] == r["start"] for r in ok), sum(r["start"] - r["end"] for r in ok),
        sum(r["failed"] > 0 for r in ok)))
    for r in [r for r in ok if r["failed"]][:4]:
        print(" failed", r["where"], r["err"][:160])


def show(a):
    for w, path, _ in todo(set(a.where)):
        text = Path(path).read_text(encoding="utf-8", errors="replace")
        for label, fn, why in edits(text, w):
            new = fn(text)
            if new is None:
                continue
            old, nl = text.split("\n"), new.split("\n")
            was = [l.strip() for l in old if l not in nl]
            now = [l.strip() for l in nl if l not in old]
            print("%s | %s\n  old: %s\n  new: %s\n  game: %s" % (w, label, " / ".join(was[:3])[:200], " / ".join(now[:3])[:200], why))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=("run", "offer", "show"))
    ap.add_argument("args", nargs="*")
    ap.add_argument("--jobs", type=int, default=4)
    a = ap.parse_args()
    if a.cmd == "show":
        a.where = a.args
        show(a)
        return
    a.outdir, a.where = a.args[0], a.args[1:]
    if a.cmd == "run":
        run(a)
    else:
        SS.ORIGIN = SS.PASS = ORIGIN
        SS.offer(a)


if __name__ == "__main__":
    main()
