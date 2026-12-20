"""scout_spframe (g6t428): m2c stack slots that are one object. contrast.py (g6t428) ranks m2c's per-slot stack
locals (s32 sp0; s32 sp4; ...) first among the m2c features that carry aligned distance over size/module-matched drafts
(1256 drafts, +12.5k words). When the address of a slot escapes (&sp0, or an array slot decays) the callee reads the
slots after it as one object, but as separate locals armcc keeps the unaddressed ones in registers and drops their
stores. Variant "spf": every contiguous run of slots starting at an address-taken one (offsets in the names agree with
natural alignment, no gap/overlap) becomes one local struct { ...the slots... } spf_K; uses spX -> spf_K.spX. Variant
"spfa": also the slots before it down to the lowest contiguous one. Beam-compatible (variants(text)); judged pool:

  python3 -I tools/g6/scout_spframe.py --rescore [--limit=N] [--jobs=N] [WHERE...]
  python3 -I tools/g6/scout_spframe.py --test
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN = "spframe"
LABEL = "spf"
SIZE = {"s8": 1, "u8": 1, "char": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "f32": 4, "int": 4, "M2C_UNK": 4,
        "M2C_UNK32": 4, "M2C_UNK16": 2, "M2C_UNK8": 1, "s64": 8, "u64": 8, "f64": 8, "M2C_UNK64": 8}
DECL = re.compile(r"^([ \t]+)([A-Za-z_][\w:]*)(\s*\*+\s*|\s+)(sp([0-9A-F]+))(?:\[(0x[0-9A-Fa-f]+|\d+)\])?;[^\n]*\n", re.M)


def slots(text):
    out = []
    for m in DECL.finditer(text):
        t, ptr = m.group(2), "*" in m.group(3)
        sz = 4 if ptr else SIZE.get(t)
        if sz is None:
            return []
        n = int(m.group(6), 0) if m.group(6) else 0
        out.append(dict(m=m, name=m.group(4), off=int(m.group(5), 16), sz=sz, n=n,
                        total=sz * (n or 1), decl=m.group(0).strip().split(";")[0] + ";"))
    return out


def runs(text, back):
    ss = sorted(slots(text), key=lambda s: s["off"])
    if len(ss) < 2 or len({s["off"] for s in ss}) != len(ss):
        return []
    taken = {s["name"] for s in ss if s["n"] or re.search(r"&\s*%s\b" % s["name"], text)}
    out, used = [], set()
    for i, s in enumerate(ss):
        if s["name"] not in taken or s["name"] in used or s["off"] % min(s["sz"], 4):
            continue
        lo = i
        if back:
            while lo > 0 and ss[lo - 1]["off"] + ss[lo - 1]["total"] == ss[lo]["off"] and ss[lo - 1]["name"] not in used:
                lo -= 1
        hi = i
        while hi + 1 < len(ss) and ss[hi]["off"] + ss[hi]["total"] == ss[hi + 1]["off"] and ss[hi + 1]["off"] % min(ss[hi + 1]["sz"], 4) == 0:
            hi += 1
        if hi > lo:
            grp = ss[lo:hi + 1]
            used |= {g["name"] for g in grp}
            out.append(grp)
    return out


def make(text, back):
    rs = runs(text, back)
    if not rs:
        return text
    for grp in rs[:1]:               # one group per call: positions move; _edit() rescans for the next
        var = "spf_%X" % grp[0]["off"]
        ind = grp[0]["m"].group(1)
        sdecl = "%sstruct { %s } %s;\n" % (ind, " ".join(g["decl"] for g in grp), var)
        first = min(g["m"].start() for g in grp)
        drop = {g["m"].start(): g["m"].end() for g in grp}
        parts, pos = [], 0
        for a in sorted(drop):
            parts.append(text[pos:a])
            if a == first:
                parts.append("\x00")
            pos = drop[a]
        parts.append(text[pos:])
        text = "".join(parts)
        head, _, tail = text.partition("\x00")
        for g in grp:
            tail = re.sub(r"(?<![\w.>])%s\b" % g["name"], "%s.%s" % (var, g["name"]), tail)
        text = head + sdecl + tail
    return text


def _edit(back):
    def ed(text):
        out = text
        for _ in range(6):           # each group shifts positions: redo runs on the edited text
            new = make(out, back)
            if new == out:
                break
            out = new
        return out
    return ed


EDITS = [("", _edit(False)), ("a", _edit(True))]
STRUCT = re.compile(r"^([ \t]+)struct \{ ((?:[^{}\n]*?;)+) \} (spf_[0-9A-F]+);[ \t]*\n", re.M)


def expand(text):
    """the frame structs back to the separate slots (bestof's meaning guard: the edit names the same stack memory;
    its point is that the stores to the slots after an escaping one are no longer dead)."""
    names = []

    def one(m):
        names.append(m.group(3))
        return "".join("%s%s;\n" % (m.group(1), d.strip()) for d in m.group(2).split(";") if d.strip())
    text = STRUCT.sub(one, text)
    for n in names:
        text = re.sub(r"\b%s\." % n, "", text)
    return text


def variants(text):
    out, seen = [], {text}
    if not re.search(r"^\s+\w[\w:]*[\s*]+sp[0-9A-F]+(?:\[\w+\])?;", text, re.M):
        return out
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except Exception:       # noqa: BLE001
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def test():
    t = ("void f(u8 *arg0) {\n    s32 sp0;\n    s32 sp4;\n    s16 sp8;\n    s16 spA;\n    s32 spC;\n    s32 sp20;\n\n"
         "    sp0 = 0;\n    sp4 = 1;\n    sp8 = 2;\n    spA = 3;\n    g(&sp4);\n    spC = sp20;\n}\n")
    (l1, v1), (l2, v2) = variants(t)
    assert "struct { s32 sp4; s16 sp8; s16 spA; s32 spC; } spf_4;" in v1 and "g(&spf_4.sp4);" in v1, v1
    assert "    sp0 = 0;" in v1 and "spf_4.spC = sp20;" in v1 and "s32 sp20;" in v1, v1
    assert "struct { s32 sp0; s32 sp4; s16 sp8; s16 spA; s32 spC; } spf_0;" in v2 and "spf_0.sp0 = 0;" in v2, v2
    assert variants(t.replace("g(&sp4)", "g(sp4)")) == []
    w = t.replace("    s32 sp20;\n", "    s32 sp1C;\n    s32 sp20;\n").replace("spC = sp20;", "k(&sp1C);")
    (l3, v3), _ = variants(w)
    assert "struct { s32 sp1C; s32 sp20; } spf_1C;" in v3 and "k(&spf_1C.sp1C);" in v3 and "spf_4.sp4" in v3, v3
    u = "void f() {\n    s32 sp0[2];\n    s32 sp8;\n    h(sp0);\n    sp8 = 1;\n}\n"
    (l, v), = variants(u)
    assert "struct { s32 sp0[2]; s32 sp8; } spf_0;" in v and "h(spf_0.sp0);" in v, v
    assert expand(v) == u and expand(v1) == t and expand(v3) == w, expand(v3)
    print("scout_spframe test ok")


def main():
    if "--test" in sys.argv:
        return test()
    if "--rescore" in sys.argv:
        import farfix
        import poolsize
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = {a for a in sys.argv[1:] if not a.startswith("--")}
        farfix.rescore(wk[0] if wk else poolsize.workers(300), lim[0] if lim else 0, only or None, True, why="*",
                       src=sys.modules[__name__])
        return
    print(__doc__)


if __name__ == "__main__":
    main()
