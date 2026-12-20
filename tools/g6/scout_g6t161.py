"""g6t161 FAR scout: code.bin functions under 400 bytes whose this/first argument has a defined class
(fartriage rows: no module, size < 400, class_defined 1). A variant source for quirkfix.variants (as farfix);
rescored through farfix.rescore(src=this module) (origin scout_g6t161, rows in $G6_ROOT/farm/scout_g6t161.tsv).

Classes (sampled by hand on 60 slice rows, match.py/difftax pair diffs):
  mainpool  a code.bin literal-pool word Ghidra read as a variable: Ghidra names main's data in the image's
            address space (data_<image address> = where - a per-segment shift), so farfix.pooladdr's own-range
            test (where space) never fired in main. Same rewrite (extern u8/T data_X[]) with the image range.
  poolstr   a string literal armcc placed in the function's own pool area (game: add rN, pc, #k; the draft's
            extern data_X: ldr rN, [pc]): &data_X -> the literal read from the image (any module).
  argfwd    a zero-argument call of a main/CRO function that takes N parameters (config/g6/paramcount.json): Ghidra
  arglast   dropped arguments still in r0..r3. Fill with the function's own parameters (forwarded) / with the
            variable assigned just before the call first (lock(p); x = get(p, 0); unlock(p)).

  python3 -I tools/g6/scout_g6t161.py WHERE...                  # print the variants
  python3 -I tools/g6/scout_g6t161.py --rescore [--main|--all] [--jobs=N] [--limit=N]
        slice (default), every FAR row in code.bin (--main) or every FAR row (--all): judged, closer ones offered
"""
import csv
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import farfix  # noqa: E402

G6 = farfix.G6
ORIGIN = "scout_g6t161"   # farfix.rescore: bestof origin, cache and farm tsv name
LABEL = "sct"             # variant label prefix
_IMG = {}


def _img_range(text):
    """(start, end) of a code.bin draft's function in the image's address space, when that differs from where"""
    m = re.search(r"^//! (\S+)", text, re.M)
    if not m or ":" in m.group(1):
        return None
    w = m.group(1)
    if w not in _IMG:
        try:
            import match
            image, addr, main = match.locate(w)
            ent = match.functable.table().get("code.bin", {}).get(main)
            _IMG[w] = (addr, addr + (ent[1] if ent else 0x400)) if addr != main else None
        except Exception:   # noqa
            _IMG[w] = None
    return _IMG[w]


def mainpool(text):
    rng = _img_range(text)
    return farfix.pooladdr(text, rng) if rng else text


STRDECL = re.compile(r"^extern [\w ]+?\** ?(data_\w*?([0-9A-Fa-f]{8}))(?:\[\d*\])?;[ \t]*\n", re.M)
_LOC = {}


def _locate(text):
    """(image, delta, (start, end)) for a draft: delta turns a Ghidra data_ address into the image's address
    (code.bin names already are image addresses; CRO names are where addresses), the range in the name's space"""
    m = re.search(r"^//! (\S+)", text, re.M)
    if not m:
        return None
    w = m.group(1)
    if w not in _LOC:
        try:
            import match
            image, addr, main = match.locate(w)
            mod = w.rpartition(":")[0] or "code.bin"
            ent = match.functable.table().get(mod, {}).get(main)
            size = ent[1] if ent else 0x400
            _LOC[w] = (image, 0, (addr, addr + size)) if ":" not in w else (image, addr - main, (main, main + size))
        except Exception:   # noqa
            _LOC[w] = None
    return _LOC[w]


def _cstr(image, a, end):
    """the NUL-terminated text at image address a (before end) as a C literal, or None"""
    try:
        raw = image.bytes(a, max(0, min(end - a, 256)))
    except Exception:   # noqa
        return None
    n = raw.find(b"\0")
    if n < 1:
        return None
    raw = raw[:n]
    try:
        raw.decode("utf-8")
    except UnicodeDecodeError:
        return None
    if any(c < 0x20 and c not in (9, 10, 13) for c in raw) or sum(0x20 <= c < 0x7F for c in raw) * 2 < len(raw):
        return None
    out = []
    for c in raw:
        ch = chr(c)
        out.append({"\"": "\\\"", "\\": "\\\\", "\n": "\\n", "\t": "\\t", "\r": "\\r"}.get(ch)
                   or (ch if 0x20 <= c < 0x7F else "\\%03o" % c))
    return '"' + "".join(out) + '"'


def poolstr(text):
    """a string literal in the function's own pool area (armcc keeps literals next to the code: add rN, pc, #k)
    that Ghidra left as data_X (&data_X / the array data_X): the literal itself, its extern dropped"""
    loc = _locate(text)
    if not loc:
        return text
    image, delta, (lo, hi) = loc
    for m in list(STRDECL.finditer(text)):
        name, a = m.group(1), int(m.group(2), 16)
        if not lo <= a < hi:
            continue
        lit = _cstr(image, a + delta, hi + delta)
        if not lit:
            continue
        arr = "[" in m.group(0)
        body = text.replace(m.group(0), "")
        nb = re.sub(r"&\s*%s\b(?!\s*\[)" % re.escape(name), lambda _: lit, body)
        if arr:
            nb = re.sub(r"(?<![&\w])%s\b(?!\s*\[)" % re.escape(name), lambda _: lit, nb)
        if nb == body:
            continue
        if re.search(r"\b%s\b" % re.escape(name), nb):
            continue                        # still read as a value somewhere: a real variable after all
        text = nb
    return text


_PC = {}
ZCALL = re.compile(r"\b(sub_(main|Dll\w+?)_([0-9A-Fa-f]{8}))\(\)")


def _pcount(mod, addr):
    """the callee's parameter count from config/g6/paramcount.json (paramcount.py), 0 when unknown"""
    if "d" not in _PC:
        import json
        try:
            _PC["d"] = json.loads((Path(__file__).resolve().parents[2] / "config/g6/paramcount.json").read_text())
        except (OSError, ValueError):
            _PC["d"] = {}
    e = _PC["d"].get("%s:%X" % ("code.bin" if mod == "main" else mod, addr))
    return min(e["count"], 4) if e else 0


def _own_params(text):
    """the drafted function's parameter names (marker symbol's definition), or None"""
    m = re.search(r"^//! \S+ (\S+)", text, re.M)
    if not m:
        return None
    d = re.search(r"\b%s\s*\(([^)]*)\)\s*\{" % re.escape(m.group(1)), text)
    if not d:
        return None
    names = [re.findall(r"(\w+)\s*(?:\[\d*\])?$", p.strip()) for p in d.group(1).split(",") if p.strip()]
    return [n[0] for n in names if n and n[0] != "void"], d.end()


def _argfill(text, last):
    """zero-argument calls of callees that take parameters (Ghidra dropped arguments it thought unused, the value
    was still in r0..r3): arguments = the function's own parameters in order (forwarded), or with last: the first
    one = the variable assigned just before the call"""
    own = _own_params(text)
    if not own:
        return text
    params, start = own
    out, pos = [], 0
    for m in ZCALL.finditer(text, start):
        n = _pcount(m.group(2), int(m.group(3), 16))
        if not n:
            continue
        args = (params + ["0"] * 4)[:n]
        if last:
            prev = re.findall(r"(?:^|[;{}]\s*)(\w+) = [^;=][^;]*;", text[start:m.start()])
            if not prev:
                continue
            args[0] = prev[-1]
        out.append(text[pos:m.start()] + "%s(%s)" % (m.group(1), ", ".join(args)))
        pos = m.end()
    return "".join(out) + text[pos:] if out else text


def argfwd(text):
    return _argfill(text, False)


def arglast(text):
    return _argfill(text, True)


EDITS = [("mainpool", mainpool), ("poolstr", poolstr), ("argfwd", argfwd), ("arglast", arglast)]


def variants(text):
    """[(label, new text)]: each class alone, then all together (labels joined with +); prefix sct"""
    out, seen, cur, labs = [], {text}, text, []
    for lab, ed in EDITS:
        new = ed(text)
        if new not in seen:
            seen.add(new)
            out.append(("sct" + lab, new))
        nc = ed(cur)
        if nc != cur:
            cur = nc
            labs.append(lab)
    if len(labs) > 1 and cur not in seen:
        out.append(("sct" + "+".join(labs), cur))
    return out


def slice_rows(scope="slice"):
    with open(G6 / "farm" / "fartriage.tsv", encoding="utf-8", newline="") as f:
        rows = list(csv.DictReader(f, delimiter="\t"))
    if scope == "all":
        return [r["where"] for r in rows]
    rows = [r for r in rows if ":" not in r["where"]]
    if scope == "main":
        return [r["where"] for r in rows]
    return [r["where"] for r in rows if int(r["size"] or 0) < 400 and r["class_defined"] == "1"]


def main():
    import os
    wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
    workers = wk[0] if wk else len(os.sched_getaffinity(0))
    if "--rescore" in sys.argv:
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        scope = "all" if "--all" in sys.argv else "main" if "--main" in sys.argv else "slice"
        rows = set(slice_rows(scope))
        farfix.rescore(workers, lim[0] if lim else 0, (set(only) & rows if only else rows), every=True,
                       src=sys.modules[__name__])
        return
    import bestof
    for w in sys.argv[1:]:
        row = bestof.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text()):
                print("=====", lab)
                print(new[new.find("//!"):][-2500:])


if __name__ == "__main__":
    main()
