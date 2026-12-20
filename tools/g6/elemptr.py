"""elemptr (g6t864): m2c's inline element address 'M2C_FIELD((BASE + (IDX * K)), T, OFF)' -> a hoisted element pointer
'u8 *e_pN = BASE + (IDX * K);' before the statement, 'M2C_FIELD(e_pN, T, OFF)' in it, so armcc keeps the element address
in one register and the game's [reg,#off] addressing comes back (g6t850: 10 of 12 DllSequence rows closer by hand).
Also IDX << S. BASE: a u8 ** field read, or an identifier. Only a line that is a whole statement (previous line ends
with ; { or }) and starts with no control keyword is rewritten; a site whose IDX/BASE names are assigned on that line
is left alone. variants(text) [(label, text)] one variant (all sites). python3 -I tools/g6/elemptr.py FILE prints the diff size.
"""
import re

LABEL = "elemptr"
_ID = r"[A-Za-z_]\w*"
_FLD = r"M2C_FIELD\(" + _ID + r", [us]\d+ \*\*, 0x[0-9A-Fa-f]+\)"
_BASE = r"(?:" + _FLD + "|" + _ID + ")"
_IDX = r"(?:M2C_FIELD\(" + _ID + r", [us]\d+ \*, 0x[0-9A-Fa-f]+\)|" + _ID + ")"
_SITE = re.compile(r"M2C_FIELD\(\((" + _BASE + r") \+ \((" + _IDX + r") (\*|<<) (0x[0-9A-Fa-f]+|\d+)\)\), ([^,()]+), (0x[0-9A-Fa-f]+|\d+)\)")
_CTRL = re.compile(r"^\s*(if|for|while|else|do|switch|case|default|\}|\{)\b|^\s*[}{]")


def variants(text):
    lines = text.split("\n")
    out, n, prev = [], 0, ""
    for ln in lines:
        s = ln.strip()
        ok = (s.endswith(";") and not _CTRL.match(ln) and (not prev or prev[-1] in ";{}")
              and "M2C_FIELD((" in ln and ln.startswith("    "))
        if s and not s.startswith("//"):
            prev = s
        if not ok:
            out.append(ln)
            continue
        indent = ln[:len(ln) - len(ln.lstrip())]
        pre = []
        lhs = ln.split("=", 1)[0] if "=" in ln else ""

        def one(m):
            nonlocal n
            base, idx = m.group(1), m.group(2)
            if lhs and any(re.search(r"\b" + re.escape(x) + r"\b", lhs) for x in re.findall(_ID, base + " " + idx)
                           if not x.startswith("M2C_") and not re.match(r"[us]\d+$", x)):
                return m.group(0)
            n += 1
            nm = "e_p%d" % n
            pre.append("%su8 *%s = %s + (%s %s %s);" % (indent, nm, base, idx, m.group(3), m.group(4)))
            return "M2C_FIELD(%s, %s, %s)" % (nm, m.group(5), m.group(6))
        new = _SITE.sub(one, ln)
        out += pre + [new]
    new = "\n".join(out)
    return [("elemptr", new)] if new != text else []


if __name__ == "__main__":
    import sys
    t = open(sys.argv[1]).read()
    for lab, v in variants(t):
        print(lab, len(t), len(v))
        import difflib
        print("\n".join(list(difflib.unified_diff(t.split("\n"), v.split("\n"), lineterm="", n=0))[:20]))
