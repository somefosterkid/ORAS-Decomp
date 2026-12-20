"""g6t911 floatpair: Ghidra keeps two floats of one VFP d-register in a 64-bit local (undefined8/ulonglong/longlong V)
and reads them back as (float)V / (float)((ulonglong)V >> 0x20).  In C those are numeric conversions, so the draft
calls __aeabi_ul2f / __aeabi_f2ulz / ul2d the game never calls, and it is meaning-wrong (the game reinterprets bits).
This splits every such local whose uses are all pair shapes into two floats V_lo / V_hi:
  (float)V                                -> V_lo          (float)((ulonglong)V >> 0x20)   -> V_hi
  (u32|uint|undefined4)V                  -> G6_ubits(V_lo)   (int|s32) -> G6_fbits(...)   (same for the >> 0x20 lane)
  V = ((ulonglong)(A) << 32 | (ulonglong)(u32)(B));     -> V_hi = A; V_lo = B;   (A/B: float expr, float bits of a
                                                            hex literal become the exact float literal)
  V = (ulonglong)X;  V = 0;               -> V_lo = X; V_hi = 0.0f (the zero-extended high word is +0.0f)
  V = W;  (W another split pair)          -> V_lo = W_lo; V_hi = W_hi;
A local with any other use (address taken, call argument, integer math, function result) is left alone.
    python3 -I tools/g6/floatpair.py WHERE...            # print the split lines
    python3 -I tools/g6/floatpair.py --rescore [--limit=N] [--jobs=N]   # farfix.rescore, origin floatpair
Used by draftfix (rule floatpair) on fresh Ghidra drafts too."""
import re
import struct
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]

ORIGIN = "floatpair"
LABEL = "fp"
EDITS = [("split", None)]
WIDE = r"(?:undefined8|ulonglong|longlong|u64|s64)"
DECL = re.compile(r"^([ \t]*)" + WIDE + r"[ \t]+(\w+)[ \t]*;[ \t]*$", re.M)
GHELP = ("static inline int G6_fbits(float x) { return *(int *)&x; }\n"
         "static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }\n")
UCAST = r"(?:undefined4|uint|u32|unsigned int)"
ICAST = r"(?:int|s32)"
HEX = re.compile(r"\(?\s*(?:\((?:int|uint|u32|s32|undefined4|unsigned int)\)\s*)?(0x[0-9a-fA-F]{1,8})[uU]?\s*\)?")
WPTR = set()                                          # undefined8 * locals of the text being split
FLOATLIT = re.compile(r"^-?(?:\d+\.\d*|\.\d+|\d+)(?:[eE][-+]?\d+)?[fF]$")


def flit(bits):
    """exact float literal of a 32-bit pattern, None for inf/nan"""
    f = struct.unpack("<f", struct.pack("<I", bits & 0xFFFFFFFF))[0]
    if f != f or f in (float("inf"), float("-inf")):
        return None
    for n in range(1, 10):
        s = "%.*g" % (n, f)
        if struct.unpack("<f", struct.pack("<f", float(s)))[0] == f:
            break
    if "e" not in s and "." not in s:
        s += ".0"
    if s.startswith("-0") and f == 0.0:
        return "-0.0f"
    return s + "f"


def _close(t, i):
    d = 0
    for j in range(i, len(t)):
        if t[j] == "(":
            d += 1
        elif t[j] == ")":
            d -= 1
            if d == 0:
                return j
    return -1


def _strip(e):
    e = e.strip()
    while e.startswith("(") and _close(e, 0) == len(e) - 1:
        e = e[1:-1].strip()
    return e


def floats_of(text):
    """names declared float / f32 in the text"""
    return set(re.findall(r"\b(?:float|f32)\s+\**\s*(\w+)\s*(?:\[[^\]]*\])?\s*[;,=)]", text))


def floaty(e, fl):
    """e is a float-valued expression we can keep as is"""
    if re.search(r"\((?:int|uint|u32|s32|undefined4|unsigned int|ulonglong|longlong)\)|<<|>>|[&|^%]|\?", e):
        return False
    if FLOATLIT.match(_strip(e)):
        return True
    ids = set(re.findall(r"\b[A-Za-z_]\w*\b", e))
    return bool(ids & fl or re.search(r"\*\((?:float|f32) \*\)|\b\d+\.\d*f\b|\b(?:fVar|fStack|afStack)\w*", e))


def fval(x, fl):
    """float value of a 32-bit word expression from Ghidra (bits of a float), or None"""
    s = _strip(x)
    m = HEX.fullmatch(s)
    if m:
        return flit(int(m.group(1), 16))
    m = re.fullmatch(r"G6_ubits\((.*)\)|G6_fbits\((.*)\)", s)
    if m:
        s = _strip(m.group(1) or m.group(2))
        return s if floaty(s, fl) else None
    m = re.match(r"\(" + UCAST + r"\)|\(" + ICAST + r"\)", s)
    if m:
        s = _strip(s[m.end():])
        return s if floaty(s, fl) else None
    return s if floaty(s, fl) else None


def pair_rhs(rhs, fl):
    """(hi, lo) float expressions of ((ulonglong)(A) << 32 | (ulonglong)(u32)(B)) / (ulonglong)X / 0, else None"""
    r = _strip(rhs)
    if r in ("0", "0x0", "0U", "0ULL"):
        return "0.0f", "0.0f"
    m = re.fullmatch(r"(?:\((?:ulonglong|longlong)\)\s*)*\(?\s*(?:\((?:ulonglong|longlong)\)\s*)?(0x[0-9a-fA-F]{1,16})"
                     r"(?:U?LL|U)?\s*\)?(?:\s*<<\s*(0x20|32))?", r, re.I)
    if m:                                             # a 64-bit word literal (Ghidra: CONCAT44 of two float bits)
        c = int(m.group(1), 16) << (32 if m.group(2) else 0)
        c &= (1 << 64) - 1
        hi, lo = flit(c >> 32), flit(c & 0xFFFFFFFF)
        return (hi, lo) if hi and lo else None
    m = re.fullmatch(r"\*\s*\(\s*" + WIDE + r"\s*\*\s*\)\s*(\(.*\))", r)
    if m and _close(m.group(1), 0) == len(m.group(1)) - 1:   # a 64-bit load: the two float lanes of that address
        p = m.group(1)
        return "((float *)%s)[1]" % p, "((float *)%s)[0]" % p
    m = re.fullmatch(r"\*\s*(\w+)", r)
    if m and m.group(1) in WPTR:                      # *P with P an undefined8 *: the same two lanes
        return "((float *)%s)[1]" % m.group(1), "((float *)%s)[0]" % m.group(1)
    if r.startswith("(float)") and not re.search(r"\b(?:ulonglong|longlong)\b", r):
        return None, r                                # only the low lane written (a float result in s<2n>)
    if r.startswith("(ulonglong)(") or r.startswith("(longlong)("):
        o = r.index("(", 1)
        c = _close(r, o)
        rest = r[c + 1:].strip()
        m = re.match(r"<<\s*(?:32|0x20)\s*\|\s*\((?:ulonglong|longlong)\)\s*", rest)
        if m:
            a = r[o + 1:c]
            b = rest[m.end():]
            b2 = re.sub(r"^\((?:u32|uint)\)\s*", "", b)
            if b2.startswith("G6_ubits"):
                b2 = b2[len("G6_ubits"):]
            if not (b2.startswith("(") and _close(b2, 0) == len(b2) - 1):
                return None
            hi, lo = fval(a, fl), fval(b2, fl)
            return (hi, lo) if hi and lo else None
    m = re.match(r"\((?:ulonglong|longlong)\)\s*", r)
    if m:
        lo = fval(r[m.end():], fl)
        return ("0.0f", lo) if lo else None
    return None


def split(text):
    """(new text, number of locals split)"""
    fl = floats_of(text)
    WPTR.clear()
    WPTR.update(re.findall(r"\b" + WIDE + r"\s*\*\s*(\w+)\s*;", text))
    cands = [m.group(2) for m in DECL.finditer(text)]
    done = []
    for v in cands:
        new = _split1(text, v, fl, done)
        if new is not None:
            text = new
            done.append(v)
            fl |= {v + "_lo", v + "_hi"}
    if done and ("G6_ubits(" in text or "G6_fbits(" in text):
        need = "".join(h + "\n" for h in GHELP.splitlines() if h.split("(")[0] not in text)
        if need:
            last = None
            for last in re.finditer(r"^#include [^\n]*\n|^typedef [^\n]*\n", text, re.M):
                pass
            at = last.end() if last else 0
            text = text[:at] + need + text[at:]
    return text, len(done)


def _split1(text, v, fl, done):
    V = re.escape(v)
    sh = r"\(\(" + WIDE + r"\)\s*" + V + r"\s*>>\s*(?:0x20|32)\)"
    lone = r"(?:\b" + V + r"\b(?!\s*(?:\[|\.|->|\())|\(" + V + r"\))"
    t = text
    t = re.sub(r"\(float\)\s*" + sh, v + "_hi", t)
    t = re.sub(r"\(" + UCAST + r"\)\s*" + sh, "G6_ubits(" + v + "_hi)", t)
    t = re.sub(r"\(" + ICAST + r"\)\s*" + sh, "G6_fbits(" + v + "_hi)", t)
    t = re.sub(r"\(float\)\s*" + lone, v + "_lo", t)
    t = re.sub(r"\(" + UCAST + r"\)\s*" + lone, "G6_ubits(" + v + "_lo)", t)
    t = re.sub(r"\(" + ICAST + r"\)\s*" + lone, "G6_fbits(" + v + "_lo)", t)
    out, lone_lo = [], False
    for line in t.split("\n"):
        m = re.match(r"^([ \t]*)" + V + r"\s*=\s*(.*);\s*$", line)
        if m:
            rhs = m.group(2)
            if re.fullmatch(r"\w+", rhs.strip()) and rhs.strip() in done:
                w = rhs.strip()
                out.append("%s%s_lo = %s_lo; %s_hi = %s_hi;" % (m.group(1), v, w, v, w))
                continue
            p = pair_rhs(rhs, fl)
            if not p:
                return None
            if p[0] is None:
                lone_lo = True
                out.append("%s%s_lo = %s;" % (m.group(1), v, p[1]))
            else:
                out.append("%s%s_hi = %s; %s_lo = %s;" % (m.group(1), v, p[0], v, p[1]))
            continue
        m = re.match(r"^([ \t]*)\*\s*\(\s*" + WIDE + r"\s*\*\s*\)\s*(\(.*\))\s*=\s*" + V + r"\s*;\s*$", line)
        if m and _close(m.group(2), 0) == len(m.group(2)) - 1:   # a 64-bit store of the pair: two float stores
            p = m.group(2)
            out.append("%s((float *)%s)[0] = %s_lo; ((float *)%s)[1] = %s_hi;" % (m.group(1), p, v, p, v))
            continue
        out.append(line)
    t = "\n".join(out)
    d = DECL.search(t, 0)
    while d and d.group(2) != v:
        d = DECL.search(t, d.end())
    if not d:
        return None
    body = t[:d.start()] + t[d.end():]
    if re.search(r"\b" + V + r"\b", body):
        return None                                   # an unhandled use: leave the local alone
    if not re.search(r"\b" + V + r"_(?:lo|hi)\b", body):
        return None
    hi_read = re.search(r"\b" + V + r"_hi\b(?!\s*=)", body)
    if hi_read and lone_lo:
        return None                                   # the high lane is read after a low-only write: unknown
    if not hi_read:                                   # the high lane is never read: drop its stores
        body2 = re.sub(r" " + V + r"_hi = [^;]*;", "", body)
        if not re.search(r"\b" + V + r"_hi\b", body2):
            body = body2
    dec = "%sfloat %s_lo;" % (d.group(1), v)
    if re.search(r"\b" + V + r"_hi\b", body):
        dec += " float %s_hi;" % v
    return body[:d.start()] + dec + body[d.start():]


def variants(text):
    new, n = split(text)
    return [("fpsplit", new)] if n else []


def has(r):
    try:
        t = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
    except OSError:
        return False
    return bool(DECL.search(t)) and bool(variants(t))


def main():
    if "--rescore" in sys.argv:
        import farfix
        import poolsize
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = None
        if "--only" in sys.argv:
            only = set(Path(sys.argv[sys.argv.index("--only") + 1]).read_text().split())
        farfix.rescore(wk[0] if wk else 4, lim[0] if lim else 0, only, why="*",
                       src=sys.modules[__name__], rowpred=lambda r: (only is None or r["where"] in only) and has(r))
        return
    import bestof
    for w in sys.argv[1:]:
        row = bestof.get(w)
        if row:
            new, n = split(Path(row["path"]).read_text())
            print("=====", w, n)
            for l in new.splitlines():
                if re.search(r"\w_(?:lo|hi)\b", l):
                    print(l)


if __name__ == "__main__":
    main()
