"""fparamadd (g6t412): float parameters the draft's signature lacks. The game is hard-float: a function reading s0-sN
before writing them takes N+1 f32 parameters (they sit in VFP argument registers, independent of the int ones), but
Ghidra/m2c drafts type them undefined4 / drop them (38 functions in farmid's pool, 3.7k aligned). Variants for a draft
whose signature has fewer float parameters than the game's entry reads: "fpa" appends "f32 in_sI" parameters, "fpb"
also drops a local "undefined4 in_sI;" declaration so the body's own in_sI uses the parameter. Beam-compatible module.
  python3 -I tools/g6/fparamadd.py --rescore [--limit=N] [--jobs=N] [WHERE...]
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN = "fparamadd"
LABEL = "fpa"
MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\S+)", re.M)
FP = re.compile(r"\b(float|f32)\b")
_N = {}


def game_reads(where):
    """{s register numbers} the game's entry block reads before writing (cached)"""
    if where in _N:
        return _N[where]
    import farmid
    import match
    r = set()
    try:
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table()[mod][main]
        dis = sorted(match.disasm(image.bytes(addr, ent[1]), addr).items())
        G = [str(t) for _, t in dis]
        r = farmid.float_args(G[:80])
    except (Exception, SystemExit):     # noqa: BLE001
        r = set()
    _N[where] = r
    return r


def _sig(text, name):
    return re.search(r"\b" + re.escape(name) + r"\s*\(([^)]*)\)\s*(?:const\s*)?\{", text)


def _addsig(text, name, names, k):
    """text with the parameters appended to the signature of NAME; None when it has none"""
    m = _sig(text, name)
    if not m:
        return None
    params = [p.strip() for p in m.group(1).split(",") if p.strip() and p.strip() != "void"]
    return text[:m.start(1)] + ", ".join(params + ["f32 " + x for x in names]) + text[m.end(1):]


def make(text, drop):
    mk = MARK.search(text)
    if not mk:
        return text
    where = ("%s:0x%s" % (mk.group(1), mk.group(2))) if mk.group(1) else "0x" + mk.group(2)
    if re.search(r"\bin_d\d+\b", text):
        return text
    r = game_reads(where)
    if not r or max(r) > 15:
        return text
    n = max(r) + 1
    name = mk.group(3)
    m = _sig(text, name)
    if not m:
        return text
    params = [p for p in m.group(1).split(",") if p.strip() and p.strip() != "void"]
    k = sum(1 for p in params if FP.search(p) and "*" not in p and "&" not in p)
    if k >= n:
        return text
    names = []
    for i in range(k, n):
        pre = [x for x in ("is_s%d" % i, "in_s%d" % i) if re.search(r"^[ \t]*\w+\s+%s;" % x, text, re.M)]
        names.append(pre[0] if pre and drop else "fin_s%d" % i if not drop else "in_s%d" % i)
    out = text
    if drop:
        for x in names:
            out = re.sub(r"^[ \t]*(?:undefined4|float|f32|uint|int)\s+%s;[ \t]*\n" % x, "", out, flags=re.M)
    body = name + "_body"
    if body in out:
        o2 = _addsig(out, body, names, k)
        o2 = o2 and _addsig(o2, name, names, k)
        if not o2:
            return text
        # the wrapper's call "NAME_body(a, b, 96)": the floats go before the last (constant) argument
        o2 = re.sub(r"(\b%s\s*\()([^)]*?)(,\s*[^,)]*)\)(\s*;)" % re.escape(body),
                    lambda mm: mm.group(1) + mm.group(2) + ", " + ", ".join(names) + mm.group(3) + ")" + mm.group(4),
                    o2, count=1)
        return o2
    return _addsig(out, name, names, k) or text


EDITS = [("a", lambda t: make(t, False)), ("b", lambda t: make(t, True))]


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except Exception:       # noqa: BLE001
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def main():
    import scout_g6t162 as S
    S.ORIGIN, S.LABEL, S.EDITS, S.variants = ORIGIN, LABEL, EDITS, variants
    if "--rescore" in sys.argv:
        import bestof
        import farfix
        import poolsize
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = {a for a in sys.argv[1:] if not a.startswith("--")}
        pre = {r["where"] for r in bestof.table().values() if r["status"] in ("differ", "error")}
        sel = {w for w in pre if game_reads(w)}
        farfix.rescore(wk[0] if wk else poolsize.workers(300), lim[0] if lim else 0, only or None, True, why="*",
                       src=sys.modules[__name__], rowpred=lambda r: r["where"] in sel)
        return
    S.main()


if __name__ == "__main__":
    main()
