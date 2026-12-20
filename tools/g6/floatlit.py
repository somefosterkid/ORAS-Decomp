"""g6t677: honest float typing of stack data the drafts hold as int bits (meaning-wrong 'farity' rows).

A Ghidra draft keeps a float array/scalar local as 'undefined4 auStack_18[4]' filled with 'auStack_18[3] = 0x3f800000;'
while the game builds it with vldr/vstr (floats). retype(text) turns such a local into 'float' and each literal assigned
to it into the float literal of the same bits (0 -> 0.0f), when EVERY use of the local is an assignment of a literal or
a pass of its address/array name as a call argument (a read would change meaning: left alone).
  python3 -I tools/g6/floatlit.py [--limit N] [--dry] [--out DIR]
"""
import re
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))

INT_T = r"(?:undefined4|undefined|uint|u32|int|s32|ulong)"
FLIT = re.compile(r"0x(?:3[def]|4[0-3]|b[def]|c[0-3])[0-9a-f]{6}\b", re.I)


def flit(h):
    f = struct.unpack("<f", struct.pack("<I", int(h, 16)))[0]
    s = "%.9g" % f
    for p in range(1, 10):
        t = "%.*g" % (p, f)
        if struct.pack("<f", float(t)) == struct.pack("<f", f):
            s = t
            break
    if not re.search(r"[.eE]", s):
        s += ".0"
    return s + "f"


def _split_args(a):
    out, d, cur = [], 0, ""
    for ch in a:
        if ch in "([":
            d += 1
        elif ch in ")]":
            d -= 1
        if ch == "," and d == 0:
            out.append(cur)
            cur = ""
        else:
            cur += ch
    out.append(cur)
    return out


def _retype_params(lines, nm):
    """the local NAME passed at argument k of a call to a callee declared in this file with typed parameters: that parameter's
    int-pointer type becomes float * (the pointee is now float)"""
    for l in list(lines):
        for m in re.finditer(r"(\w+)\(([^;]*)\)", l):
            callee, args = m.group(1), _split_args(m.group(2))
            for k, a in enumerate(args):
                if not re.fullmatch(r"\s*(&%s(?:\[\d+\])?|%s)\s*" % (nm, nm), a):
                    continue
                for j, d in enumerate(lines):
                    dm = re.match(r'^(extern "C" [^(]*\b%s\()([^)]*)(\);)' % re.escape(callee), d)
                    if not dm or dm.group(2).strip() in ("", "void") or "..." in dm.group(2):
                        continue
                    ps = _split_args(dm.group(2))
                    if k < len(ps):
                        ps[k] = re.sub(r"^(\s*)(?:undefined4|undefined|uint|u32|int|s32|ulong)(\s*\*)", r"\1float\2", ps[k])
                        lines[j] = dm.group(1) + ",".join(ps) + dm.group(3)


def retype(text):
    """-> (new text, [names]) or (None, why)"""
    lines = text.split("\n")
    names = []
    for i, ln in enumerate(lines):
        m = re.match(r"^  (%s) (\w+)(\[\d+\])?;\s*$" % INT_T, ln)
        if m:
            names.append((i, m.group(1), m.group(2), m.group(3) or ""))
    done = []
    flts = set(re.findall(r"\b(?:float|f32) (\w+)", text))
    for i, ty, nm, arr in names:
        body = [l for j, l in enumerate(lines) if j != i]
        uses = [l for l in body if re.search(r"\b%s\b" % nm, l)]
        if not uses:
            continue
        assign = re.compile(r"^\s*%s(?:\[\d+\])? = (.*);\s*$" % nm)
        lits = [assign.match(l) for l in uses]

        def isf(rhs):       # a float-bit literal, a float literal, or an expression over float-declared names only
            rhs = rhs.strip()
            if FLIT.fullmatch(rhs) or re.fullmatch(r"-?\d+\.\d*f?", rhs):
                return True
            if re.search(r"\(float\)|\(float \*+\)|\(f32 \*+\)|\d\.\d", rhs):
                return True
            ids = re.findall(r"[A-Za-z_]\w*", rhs)
            return bool(ids) and any(x in flts for x in ids) and all(x in flts or x in ("float", "f32") for x in ids)
        rhs = [m.group(1) for m in lits if m]
        if not any(isf(x) for x in rhs):
            continue
        ok = True
        for l, m in zip(uses, lits):
            if m:
                if not (isf(m.group(1)) or m.group(1).strip() in ("0", "0x0")):
                    ok = False
                    break
                continue
            # a pass of the array name / its address as a call argument (no element read)
            stripped = re.sub(r"&%s(?:\[\d+\])?|\b%s\b(?!\[)" % (nm, nm), "@", l)
            if re.search(r"\b%s\b" % nm, stripped) or "@" not in stripped or not re.search(r"\w+\([^;]*@", stripped):
                ok = False
                break
        if not ok:
            continue
        for j, l in enumerate(lines):
            if j == i:
                lines[j] = "  float %s%s;" % (nm, arr)
                continue
            m = assign.match(l)
            if m:
                r = m.group(1).strip()
                v = "0.0f" if r in ("0", "0x0") else flit(r) if FLIT.fullmatch(r) else r
                lines[j] = re.sub(r"= .*;", lambda _: "= %s;" % v, l)
        done.append(nm)
        _retype_params(lines, nm)
    if not done:
        return None, "no float local"
    return "\n".join(lines), done


def main():
    import bestof
    from pathlib import Path as P
    lim = int(sys.argv[sys.argv.index("--limit") + 1]) if "--limit" in sys.argv else 0
    mw = bestof._mw_flagged()
    tab = bestof.table()
    items = []
    for (w, key), kinds in sorted(mw.items()):
        r = tab.get(w)
        if not r or r["key"] != key or "farity" not in kinds or not r["path"]:
            continue
        t = P(r["path"]).read_text(encoding="utf-8")
        n, why = retype(t)
        if n is None:
            continue
        sym = [m for m in t.split("\n") if m.startswith("//! ")][0].split()[2]
        items.append((w, sym, n))
    if lim:
        items = items[:lim]
    print("floatlit: %d candidates" % len(items), flush=True)
    if "--dry" in sys.argv:
        return
    for i in range(0, len(items), 40):
        print(bestof.offer_near(items[i:i + 40], "floatlit_g6t677"), flush=True)


if __name__ == "__main__":
    main()
