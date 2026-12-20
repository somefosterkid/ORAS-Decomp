"""bitfield.py (g6t1029): drafts that spell bitfield writes as mask read-modify-writes get real bitfield structs.

armcc emits the game's ldr/bic/orr/str (and its merged constant stores) from C bitfield assignments; m2c / Ghidra drafts
write  M2C_FIELD(p, s32 *, 0x8C) = (s32) ((((M2C_FIELD(p, s32 *, 0x8C) & ~0x4000 & ~0x3F80) | (a << 7)) & ~0x40) | (b << 6));
(the two bics of one field are an immediate-encoding split: one '& ~A & ~B' group is ONE field).  This rewrites such a
store as  M2C_FIELD(p, Unk_Bits_<Mod>_<fn>_<off> *, 0x8C).m_b7_8 = a;  ...m_b6_1 = b;  with the struct's fields the
finest partition of every write group the function makes on that container (unwritten bits = m_pad<N> fields), one
header per container under include/bits/ (marked G6_LONE_LAYOUT: fold into the owner class when it is known).

Handled containers: M2C_FIELD(E, T *, K) of an integer T (u8/s8/u16/s16/u32/s32/M2C_UNK32 and Ghidra's uint/int forms
are left alone).  Temps holding a chain are folded into the store when every use of the temp is a chain base or the
store; anything else leaves the function unchanged (no partial rewrites).
  python3 -I tools/g6/bitfield.py FILE --where W [--out OUT] [--hdr DIR]   # rewrite one draft, write the structs
  python3 -I tools/g6/bitfield.py batch [--offer]     # census rows: rewrite (u8/bool-narrowed + wide), judge, offer

MEASURED 12-19 (g6t1029, 193 work rows with mask RMW chains, 76 rewritten drafts): 0 closer, 28 farther, 40 the same.
The game ORs field values in UNMASKED (orr r0, r0, r1, lsl #7): its values already fit (bool / u8 types, constants), so
the m2c mask form reproduces the game while a bitfield assignment of an s32 adds and/mov masking; armcc also turns
byte-aligned 8/16-bit fields into strb/strh where the game does a word RMW (refused here). The lever needs value types
first (the parameter narrowing covers single-use args only). The one win was a LOCAL bitfield value returned in r0
(0x003B5BE8 sp0: 23 words -> match), a form this tool does not rewrite yet. NB: batch writes include/bits/ headers into
the worktree for judging; delete the unused ones (explicit paths) before committing.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

TYPES = {"u8": 8, "s8": 8, "u16": 16, "s16": 16, "u32": 32, "s32": 32, "M2C_UNK32": 32}
UTYPE = {8: "u8", 16: "u16", 32: "u32"}
FIELD = re.compile(r"^M2C_FIELD\((.+), (u8|s8|u16|s16|u32|s32|M2C_UNK32) \*, (0x[0-9A-Fa-f]+|\d+)\)$")
CAST = re.compile(r"^\((?:u8|s8|u16|s16|u32|s32|M2C_UNK32|s64|u64)\)\s*")
NUM = re.compile(r"^(0x[0-9A-Fa-f]+|\d+)$")
STMT = re.compile(r"^(\s*)(.+?) = (.+);\s*$")
IDENT = re.compile(r"^[A-Za-z_]\w*$")
CALL = re.compile(r"\b(?!M2C_FIELD\b)[A-Za-z_]\w*\s*\(")


class Skip(Exception):
    pass


def _match_paren(s, i):
    d = 0
    for j in range(i, len(s)):
        if s[j] == "(":
            d += 1
        elif s[j] == ")":
            d -= 1
            if d == 0:
                return j
    return -1


def strip(e):
    """outer parens and integer casts off E"""
    e = e.strip()
    while True:
        m = CAST.match(e)
        if m and e[m.end():].startswith("("):
            e = e[m.end():].strip()
            continue
        if e.startswith("(") and _match_paren(e, 0) == len(e) - 1:
            e = e[1:-1].strip()
            continue
        return e


def split_top(e, op):
    """E split at top-level binary OP ('|' or '&'; '||' / '&&' are not OP)"""
    out, d, last, i = [], 0, 0, 0
    while i < len(e):
        c = e[i]
        if c == "(":
            d += 1
        elif c == ")":
            d -= 1
        elif d == 0 and c == op and e[i + 1:i + 2] != op and e[i - 1:i] != op:
            out.append(e[last:i].strip())
            last = i + 1
        i += 1
    out.append(e[last:].strip())
    return out


def num(s):
    s = strip(s)
    m = NUM.match(s)
    return int(s, 0) if m else None


def mask_run(m):
    """(shift, width) of a contiguous run of ones M, else None"""
    if m <= 0:
        return None
    s = (m & -m).bit_length() - 1
    w = (m >> s).bit_length()
    return (s, w) if (m >> s) == (1 << w) - 1 else None


def clear_part(e):
    """'X & ~A & ~B' -> (X, A | B) or None"""
    parts = split_top(strip(e), "&")
    if len(parts) < 2:
        return None
    ms = 0
    for p in parts[1:]:
        p = p.strip()
        if not p.startswith("~"):
            return None
        v = num(p[1:])
        if v is None:
            return None
        ms |= v
    return parts[0], ms


def value_of(v, s, w, bits):
    """the field value a chain's OR part V puts into bits [s, s+w) (None: not a plain field value)"""
    m = ((1 << w) - 1) << s
    k = num(v)
    if k is not None:
        k &= (1 << bits) - 1
        return ("0x%X" % (k >> s)) if not k & ~m else None
    v = strip(v)
    parts = split_top(v, "&")
    if len(parts) == 2:
        a, b = (parts[0], parts[1]) if num(parts[1]) is not None else (parts[1], parts[0])
        if num(b) != m and not (s == 0 and num(b) == (1 << w) - 1):
            return None
        v = strip(a)
    if s == 0:
        return v if not split_top(v, "|")[1:] and "<<" not in v else None
    for op, f in (("<<", lambda x: x), ("*", lambda x: 1 << x)):
        i = v.rfind(" %s " % op)
        if i > 0:
            k = num(v[i + len(op) + 2:])
            if k is not None and k == f(s) and _balanced(v[:i]):
                return strip(v[:i])
    return None


def _balanced(s):
    d = 0
    for c in s:
        d += c == "("
        d -= c == ")"
        if d < 0:
            return False
    return d == 0


def chain(e, bits):
    """an RMW chain: E = ((((B & ~M1) | V1) & ~M2) | V2) -> (B, [(shift, width, value)]) or None"""
    e = strip(e)
    ors = split_top(e, "|")
    if len(ors) != 2:
        return None
    for a, b in ((ors[0], ors[1]), (ors[1], ors[0])):
        c = clear_part(a)
        if c is None:
            continue
        base, m = c
        r = mask_run(m)
        if r is None:
            raise Skip("mask 0x%X not one run" % m)
        new = []
        k = num(b)
        if k is not None and k & ~m & ((1 << bits) - 1):
            # bits the OR sets outside the cleared group: a separate all-ones field write (0x8C000000 into ~0x7F000000)
            x = mask_run(k & ~m & ((1 << bits) - 1))
            if x is None:
                raise Skip("const 0x%X sets bits outside its group" % k)
            new.append((x[0], x[1], "0x%X" % ((1 << x[1]) - 1)))
            b = "0x%X" % (k & m)
        val = value_of(b, r[0], r[1], bits)
        if val is None:
            raise Skip("value %s" % b.strip()[:60])
        new.insert(0, (r[0], r[1], val))
        inner = chain(base, bits)
        if inner is None:
            return strip(base), new
        return inner[0], inner[1] + new
    return None


def partition(groups, bits):
    """the finest field boundaries of all (shift, width) write groups -> [(shift, width, named)]"""
    cuts = {0, bits}
    for s, w in groups:
        cuts |= {s, s + w}
    cuts = sorted(c for c in cuts if 0 <= c <= bits)
    written = set()
    for s, w in groups:
        written |= set(range(s, s + w))
    return [(a, b - a, a in written) for a, b in zip(cuts, cuts[1:])]


def fieldname(s, w):
    return "m_b%d_%d" % (s, w)


def rewrite(text, stem):
    """-> (new text, {struct name: (bits, fields)}) ; Skip when a chain cannot be rewritten as a whole"""
    lines = text.split("\n")
    temps, stores = {}, []
    for n, l in enumerate(lines):
        m = STMT.match(l)
        if not m or "&" not in m.group(3) or "~" not in m.group(3) or "|" not in m.group(3):
            continue
        lhs, rhs = m.group(2).strip(), m.group(3)
        fm = FIELD.match(lhs)
        bits = TYPES[fm.group(2)] if fm else 32
        try:
            c = chain(rhs, bits)
        except Skip:
            if fm:
                raise
            continue
        if c is None:
            continue
        base, items = c
        if IDENT.match(base) and base in temps:
            cont, prior, _ = temps[base]
            base, items = cont, prior + items
        if fm:
            if base != lhs:
                raise Skip("store base %s is not %s" % (base[:40], lhs[:40]))
            stores.append((n, lhs, items, m.group(1)))
        elif IDENT.match(lhs) and FIELD.match(base):
            temps[lhs] = (base, items, n)
    # a store of a temp chain: CONT = temp
    for n, l in enumerate(lines):
        m = STMT.match(l)
        if m and IDENT.match(m.group(3).strip()) and m.group(3).strip() in temps:
            t = m.group(3).strip()
            if temps[t][0] == m.group(2).strip():
                stores.append((n, temps[t][0], temps[t][1], m.group(1)))
    if not stores:
        return text, {}
    used = {t for t in temps if any(s[0] != temps[t][2] for s in stores)}
    for t, (cont, items, dn) in temps.items():
        for k, l in enumerate(lines):
            if k == dn or not re.search(r"\b%s\b" % re.escape(t), l):
                continue
            m = STMT.match(l)
            ok = m and (m.group(3).strip() == t and m.group(2).strip() == cont or
                        any(k == s[0] for s in stores) or (IDENT.match(m.group(2).strip()) and m.group(2).strip() in temps))
            if not ok and not re.match(r"^\s*(?:[us](?:8|16|32)|M2C_UNK32|s64|u64)\s+%s;\s*$" % re.escape(t), l):
                raise Skip("temp %s used at line %d" % (t, k + 1))
    structs, conts = {}, {}
    for n, cont, items, ind in stores:
        if CALL.search(FIELD.match(cont).group(1)):
            raise Skip("container base calls a function (a field view would repeat the call)")
        conts.setdefault(cont, []).extend((s, w) for s, w, v in items)
    for cont, groups in conts.items():
        for s, w in groups:
            if (w, s % w if w in (8, 16) else 1) in ((8, 0), (16, 0)):
                # armcc stores a byte / halfword aligned 8 / 16-bit field with strb / strh: the game's word RMW of that group
                # says the source was no such field (DllBattle:0x0008BE18 three bytes, 0x0043DEE0 bits 24-31)
                raise Skip("byte-aligned group %d:%d (armcc would strb/strh it)" % (s, w))
    names = {}
    for cont, groups in conts.items():
        fm = FIELD.match(cont)
        bits = TYPES[fm.group(2)]
        off = int(fm.group(3), 0)
        nm = "Unk_Bits_%s_%X" % (stem, off)
        while nm in structs and structs[nm][2] != cont:
            nm += "b"
        parts = partition(groups, bits)
        structs[nm] = (bits, parts, cont)
        names[cont] = nm
    out = list(lines)
    done = {}
    drop = set()
    for n, cont, items, ind in sorted(stores):
        fm = FIELD.match(cont)
        nm = names[cont]
        bits, parts = structs[nm][0], structs[nm][1]
        view = "M2C_FIELD(%s, %s *, %s)" % (fm.group(1), nm, fm.group(3))
        new = []
        prev = done.get(cont, 0)
        for s, w, v in items[prev:] if prev <= len(items) else items:
            fs = [p for p in parts if s <= p[0] < s + w]
            if len(fs) == 1:
                new.append("%s%s.%s = %s;" % (ind, view, fieldname(s, w), v))
                continue
            k = num(v)
            if k is None:
                raise Skip("variable value spans %d fields" % len(fs))
            for ps, pw, _ in fs:
                new.append("%s%s.%s = 0x%X;" % (ind, view, fieldname(ps, pw), (k >> (ps - s)) & ((1 << pw) - 1)))
        done[cont] = len(items)
        out[n] = "\n".join(new) if new else ""
    for t, (cont, items, dn) in temps.items():
        drop.add(dn)
        for k, l in enumerate(out):
            if re.match(r"^\s*(?:[us](?:8|16|32)|M2C_UNK32|s64|u64)\s+%s;\s*$" % re.escape(t), l):
                drop.add(k)
    out = [l for k, l in enumerate(out) if k not in drop]
    for nm in structs:
        if structs[nm][0] == 32:
            pass
    return "\n".join(out), {nm: (b, p) for nm, (b, p, c) in structs.items()}


SIG = re.compile(r'^(?:extern "C" )?[\w:*& ]+?\b\w+\((.*)\)\s*\{\s*$')
NARROW = {1: "bool", 8: "u8", 16: "u16"}


def narrow_params(text, writes):
    """g6t1029: the game ORs a field's value in unmasked (orr r0, r0, r1, lsl #7) when its type already fits: a parameter
    whose only use is one field write of width 1 / 8 / 16 is bool / u8 / u16 (callers pass it extended). WRITES: [(value,
    width)] -> new text"""
    lines = text.split("\n")
    sig = next((k for k, l in enumerate(lines) if SIG.match(l) and not l.startswith(("#", "//"))), None)
    if sig is None:
        return text
    for v, w in writes:
        if w not in NARROW or not re.match(r"^arg\d+$", v):
            continue
        n = sum(len(re.findall(r"\b%s\b" % v, l)) for l in lines)
        if n != 2:
            continue
        lines[sig] = re.sub(r"\b(?:s32|u32|int|uint|s16|u16|s8|u8|M2C_UNK32|undefined4) %s\b" % v, "%s %s" % (NARROW[w], v), lines[sig])
    return "\n".join(lines)


def header(nm, bits, parts, where):
    ty = UTYPE[bits]
    lines = ["#ifndef %s_H" % nm.upper(), "#define %s_H" % nm.upper(), "", '#include "types.h"', "",
             "// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found",
             "// g6t1029 bitfield.py: one %d-bit word of %s, fields from the game's bic/orr write groups" % (bits, where),
             "struct %s {" % nm]
    pad = 0
    for s, w, named in parts:
        if named:
            lines.append("    %s %s : %d;" % (ty, fieldname(s, w), w))
        else:
            lines.append("    %s m_pad%d : %d;" % (ty, pad, w))
            pad += 1
    lines += ["};", "", "#endif", ""]
    return "\n".join(lines)


def apply(text, where, hdrdir, narrow=True):
    """rewrite TEXT (a draft of WHERE); headers into HDRDIR/bits/ -> new text or None (nothing / skipped: reason)"""
    mod, _, addr = where.rpartition(":")
    stem = "%s_%s" % (mod or "main", addr[2:].lstrip("0") or "0")
    try:
        new, structs = rewrite(text, stem)
    except Skip as e:
        return None, str(e)
    if narrow:
        new = narrow_params(new, [(m.group(2), int(m.group(1))) for m in re.finditer(r"\.m_b\d+_(\d+) = (\w+);", new)])
    if not structs:
        return None, "no chain store"
    inc = "".join('#include "bits/%s.h"\n' % nm for nm in sorted(structs))
    t = '#include "types.h"\n'
    i = new.find(t)
    new = new[:i + len(t)] + inc + new[i + len(t):] if i >= 0 else inc + new
    d = Path(hdrdir) / "bits"
    d.mkdir(parents=True, exist_ok=True)
    for nm, (bits, parts) in structs.items():
        (d / (nm + ".h")).write_text(header(nm, bits, parts, where))
    return new, "%d structs" % len(structs)


RMW = re.compile(r"&\s*~\s*(?:0x[0-9A-Fa-f]+|\d+)\)?\s*\|")


def census(minsites=1):
    """differ rows of best.tsv in work scope whose kept draft has MINSITES+ mask RMW chains -> [(where, path, words, aligned)]"""
    import bestof
    import workscope
    out = []
    for l in open(bestof.TSV, encoding="utf-8", errors="replace"):
        f = l.rstrip("\n").split("\t")
        if len(f) < 8 or f[2] != "differ" or not workscope.in_work_scope(f[0]):
            continue
        try:
            t = Path(f[6]).read_text(errors="replace")
        except OSError:
            continue
        if len(RMW.findall(t)) >= minsites:
            out.append((f[0], f[6], int(f[3]) if f[3].isdigit() else None, int(f[7]) if f[7].isdigit() else None))
    return out


def batch(a, fn=None, pick=None, tag="bitfield"):
    """g6t1029: rewrite every census row (narrow + wide variants), judge on both games (bestof.judge_pool), print and
    write OUT/bitfield.tsv; --offer offers the better variant of each row closer than the kept draft via hand_judge"""
    import subprocess
    import time
    import bestof
    import poolsize
    t0 = time.time()
    rows = (pick or census)(a.minsites)
    if a.limit:
        rows = rows[:a.limit]
    out = Path(a.out)
    out.mkdir(parents=True, exist_ok=True)
    items, meta, skipped = [], [], {}
    for where, path, words, al in rows:
        text = Path(path).read_text(errors="replace")
        m = re.search(r"^//! (\S+) (\S+)", text, re.M)
        if not m:
            continue
        for narrow in ((True, False) if fn is None else (True,)):
            new, why = apply(text, where, a.hdr, narrow) if fn is None else fn(text, where)
            if new is None:
                skipped[why.split(" ")[0]] = skipped.get(why.split(" ")[0], 0) + 1
                break
            if fn is not None and a.repair:
                new = compile_repair(new, out)
            p = out / ("%s_%s.cpp" % (where.replace(":", "_"), "n" if narrow else "w"))
            p.write_text(new)
            items.append((where, m.group(2), new))
            meta.append((where, p, words, al))
    print("%s: %d rows, %d drafts, skipped %s (%.1f s)" % (tag, len(rows), len(items), skipped, time.time() - t0), flush=True)
    got = bestof.judge_pool(items, "g6t1029" + tag, workers=poolsize.workers(400, len(items))) if items else []
    print("judged %d (%.1f s)" % (len(got), time.time() - t0), flush=True)
    best = {}
    with open(out / (tag + ".tsv"), "w") as f:
        f.write("where\tdraft\tstatus\twords\taligned\tkept_words\tkept_aligned\n")
        for (where, p, words, al), g in zip(meta, got):
            st, dw = (g[1], g[2]) if g else ("error", None)
            na = bestof.ALIGNED.get((where, bestof._key(g[4]))) if g and len(g) > 4 else None
            if st == "match":
                na = 0
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (where, p, st, dw, na, words, al))
            if st in ("match", "differ") and isinstance(na, int) and na >= 0 and al is not None:
                k = (na, dw if isinstance(dw, int) else 1 << 20)
                if (na < al or st == "match") and (where not in best or k < best[where][0]):
                    best[where] = (k, p, st)
    print("closer than kept: %d rows, aligned gain %d" % (len(best), sum(
        next(m[3] for m in meta if m[0] == w) - v[0][0] for w, v in best.items())), flush=True)
    for w, (k, p, st) in sorted(best.items()):
        print("  %s %s aligned %d words %s %s" % (w, st, k[0], k[1], p.name))
        if a.offer:
            r = subprocess.run([sys.executable, str(HERE / "hand_judge.py"), w, str(p), "--offer", "--note", "g6t1029 " + tag],
                               capture_output=True, text=True)
            print("    " + " | ".join(l for l in r.stdout.splitlines() if l.startswith(("RESULT", "OFFER", "REFUSED", "kept", "GAME")))[:300])
    print("%s batch done (%.1f s)" % (tag, time.time() - t0))


HERE = Path(__file__).resolve().parent


def compile_repair(text, tmp, rounds=3):
    """g6t1029: a rewritten draft that no longer compiles (a retyped symbol assigned to an s32 * local: #513, #42) gets
    draftfix's port-safe repairs (the local takes the pointer type), up to ROUNDS compiles; the original on no progress"""
    import match
    import draftfix
    src, obj = Path(tmp) / "_rep.cpp", Path(tmp) / "_rep.o"
    cur = text
    for _ in range(rounds):
        src.write_text(cur, encoding="utf-8", newline="\n")
        ok, log = match.compile_source(src, match.config.DEFAULT_CC, match.config.DEFAULT_FLAGS, obj)
        if ok:
            return cur
        new, fixes = draftfix.repair(cur, draftfix.errors(log))
        if not fixes or new == cur:
            break
        cur = new
    return text


def main():
    import argparse
    sys.path[:0] = [str(HERE), str(HERE.parent)]
    if sys.argv[1:2] == ["batch"]:
        ap = argparse.ArgumentParser()
        ap.add_argument("batch")
        ap.add_argument("--out", default=f"{_G6_ROOT}/tmp/bitfield")
        ap.add_argument("--hdr", default=str(HERE.parent.parent / "include"))
        ap.add_argument("--minsites", type=int, default=1)
        ap.add_argument("--limit", type=int, default=0)
        ap.add_argument("--offer", action="store_true")
        batch(ap.parse_args())
        return
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("file")
    ap.add_argument("--where", required=True)
    ap.add_argument("--out", default="")
    ap.add_argument("--hdr", default="include")
    ap.add_argument("--wide", action="store_true", help="keep parameter types (no bool/u8/u16 narrowing)")
    a = ap.parse_args()
    new, why = apply(Path(a.file).read_text(errors="replace"), a.where, a.hdr, not a.wide)
    print(why)
    if new is not None and a.out:
        Path(a.out).write_text(new)


if __name__ == "__main__":
    main()
