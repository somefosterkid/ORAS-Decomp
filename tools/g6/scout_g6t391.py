"""scout_g6t391 (lessonmine.py top mechanical class): signedness of the marker function's own head.

tools/g6/lessonmine.py over the 355 hand matches of 12-16 (pre-match best draft vs landed source): 'param-retype'
was in 174 of them (4,644 words closed) and after the pointer typings the commonest retype is a 32/16/8-bit integer
parameter's SIGN (s32/int/undefined4 -> u32: ~80 params; u8/u16 <-> s8/s16), with 'ret-type' s32 <-> u32 next.
The sign picks armcc's compare (bge/bhs), shift (asr/lsr), division helper and the 8/16-bit widening (ldrsb/ldrb,
sxth/uxth), so Ghidra/m2c's guess costs words wherever the value is compared, shifted or divided. Edits (inside the
marker function's head; every declaration of that head with the same parameter text gets the same edit):
  ps<i>   parameter i (integer, compared/shifted/divided in the body, or 8/16-bit) with the other sign
  psall   every such parameter flipped at once (more than one)
  rs      the integer return type with the other sign
  fp      the 'flags:-->fpreg' lesson (108 hand matches, 2,788 words; O2->fpreg 28 more): the one-marker draft
          under the other fpreg set (none <-> fpreg, O2 <-> fpregO2; nopflags.with_flags)
Judged through farfix.rescore (src=this module), origin scout391, rows: the VFAR bucket (best differ > 40 words).
  python3 -I tools/g6/scout_g6t391.py --rescore [--jobs=N] [--limit=N] [WHERE...]
  python3 -I tools/g6/scout_g6t391.py WHERE...      # print the variants' heads
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN, LABEL = "scout391", "s391"
EDITS = [("ps", None), ("psall", None), ("rs", None), ("fp", None)]
FPTOG = {None: "fpreg", "fpreg": None, "O2": "fpregO2", "fpregO2": "O2"}
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)
FLIP = {"s32": "u32", "u32": "s32", "int": "u32", "uint": "s32", "undefined4": "u32", "s16": "u16", "u16": "s16",
        "short": "u16", "ushort": "s16", "s8": "u8", "u8": "s8", "char": "u8", "byte": "s8", "undefined1": "s8",
        "undefined2": "s16", "unsigned int": "s32", "unsigned short": "s16", "unsigned char": "s8"}
NARROW = {"s16", "u16", "short", "ushort", "s8", "u8", "char", "byte", "undefined1", "undefined2", "unsigned short",
          "unsigned char"}
PARAM = re.compile(r"^\s*(?:const\s+)?(unsigned int|unsigned short|unsigned char|\w+)\s+(\w+)\s*$")
RET = re.compile(r"(^|\s)(unsigned int|\w+)\s*$")


def head(text):
    """(start, end of the parameter text, return-type span) of the marker function's definition, or None."""
    m = MARK.search(text)
    if not m:
        return None
    name = m.group(2).split("@")[0].split("::")[-1]
    for h in re.finditer(r"\b%s\s*\(" % re.escape(name), text[m.end():]):
        s = m.end() + h.end()
        depth, i = 1, s
        while i < len(text) and depth:
            depth += {"(": 1, ")": -1}.get(text[i], 0)
            i += 1
        rest = text[i:i + 40].lstrip()
        if rest.startswith("{") or rest.startswith("const {"):
            ls = text.rfind("\n", 0, m.end() + h.start()) + 1
            return s, i - 1, ls, m.end() + h.start(), name
    return None


def _uses(body, p):
    q = re.escape(p)
    return re.search(r"\b%s\b\s*(?:[<>]=?|>>|/|%%)[^>]|(?:[<>]=?|/|%%)\s*\(?\s*\b%s\b" % (q, q), body) is not None


def variants(text):
    h = head(text)
    if not h:
        return []
    s, e, ls, ns, name = h
    params = text[s:e]
    parts = params.split(",") if params.strip() not in ("", "void") else []
    body = text[e:]
    flips = []
    for i, p in enumerate(parts):
        m = PARAM.match(p)
        if not m or "*" in p or m.group(1) not in FLIP:
            continue
        if m.group(1) in NARROW or _uses(body, m.group(2)):
            flips.append(i)
    out = []

    def with_params(idx):
        np = list(parts)
        for i in idx:
            m = PARAM.match(np[i])
            np[i] = np[i][:m.start(1)] + FLIP[m.group(1)] + np[i][m.end(1):]
        new = ",".join(np)
        return re.sub(r"\b%s\s*\(%s\)" % (re.escape(name), re.escape(params)),
                      lambda _m: "%s(%s)" % (name, new), text)
    for i in flips[:4]:
        out.append(("%sps%d" % (LABEL, i), with_params([i])))
    if len(flips) > 1:
        out.append(("%spsall" % LABEL, with_params(flips)))
    pre = text[ls:ns]
    r = RET.search(pre)
    if r and r.group(2) in FLIP and "*" not in pre:
        old = r.group(2)
        newpre = pre[:r.start(2)] + FLIP[old] + pre[r.end(2):]
        out.append(("%srs" % LABEL, text[:ls] + newpre + text[ns:]))
    if len(MARK.findall(text)) == 1:
        import nopflags
        fs = nopflags.flagset(text)
        if fs in FPTOG:
            out.append(("%sfp" % LABEL, nopflags.with_flags(text, FPTOG[fs])))
    return [(lab, t) for lab, t in out if t != text]


def rowpred(r):
    """VFAR: the kept draft differs by more than 40 words."""
    try:
        return r["status"] == "differ" and int(r["diffs"] or 0) > 40
    except ValueError:
        return False


def main():
    import os
    if "--rescore" in sys.argv:
        import beam
        beam.__file__ = __file__
        beam.reexec_in_slice()          # $G6_SLICE, nice 19
        import farfix
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), lim[0] if lim else 0, set(only) or None, every=True,
                       src=sys.modules[__name__], prefix=None, rowpred=rowpred, why="*")
        return
    import bestof
    for w in sys.argv[1:]:
        r = bestof.get(w)
        text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        for lab, new in variants(text):
            h = head(new)
            print(w, lab, new[h[2]:h[1] + 1].replace("\n", " ") if h else "?")


if __name__ == "__main__":
    main()
