"""ifswitch (g6t744): Ghidra prints a game switch lowered to a compare chain as an if / else-if ladder
('if (v == 1) {...} else if (v == 2) {...} else {...}', also nested as 'else { if (v == 3) ...}'). armcc lowers a
switch of the same shape to the same compare chain only when the source IS a switch, so the ladder is rewritten:
each arm becomes 'case C: {...} break;', the final else the default. Same meaning (the value is a plain
identifier, every arm tests the same identifier against distinct integer literals; refused when an arm holds a
'break' that would bind to the new switch or the ladder has under 3 arms). Variants for switchfix.variants:
swifs (source order), swifa (ascending), swifd (descending). Test: python3 -I tools/g6/test_ifswitch.py"""
import re

IF = re.compile(r"^(\s*)if \((\w+) == (-?(?:0x[0-9a-fA-F]+|\d+))\) \{\s*$")
EIF = re.compile(r"^\s*else if \((\w+) == (-?(?:0x[0-9a-fA-F]+|\d+))\) \{\s*$")
ELSE = re.compile(r"^\s*else \{\s*$")
CLOSE = re.compile(r"^\s*\}\s*$")
STR = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'')


def depth_delta(line):
    s = STR.sub("", line.split("//")[0])
    return s.count("{") - s.count("}")


def block_end(lines, i):
    """index of the line closing the block opened at line i (a line ending in '{')"""
    d = 0
    for j in range(i, len(lines)):
        d += depth_delta(lines[j])
        if d == 0:
            return j
        if d < 0:
            return None
    return None


def ladder(lines, i):
    """(var, [(value, body lines)], else body or None, last line index) of the if/else-if ladder at i, or None"""
    m = IF.match(lines[i])
    if not m:
        return None
    var, arms, els = m.group(2), [], None
    j, val = i, m.group(3)
    while True:
        e = block_end(lines, j)
        if e is None or not CLOSE.match(lines[e]):
            return None
        arms.append((val, lines[j + 1:e]))
        nxt = lines[e + 1] if e + 1 < len(lines) else ""
        m2 = EIF.match(nxt)
        if m2 and m2.group(1) == var:
            j, val = e + 1, m2.group(2)
            continue
        if ELSE.match(nxt):
            e2 = block_end(lines, e + 1)
            if e2 is None or not CLOSE.match(lines[e2]):
                return None
            body = lines[e + 2:e2]
            sub = ladder(body, 0) if body else None
            if sub and sub[0] == var and sub[3] == len(body) - 1:
                arms += sub[1]
                els = sub[2]
            else:
                els = body
            return var, arms, els, e2
        return var, arms, None, e


def num(v):
    return int(v, 0)


def convert(lines, order):
    out, i, changed = [], 0, False
    while i < len(lines):
        lad = ladder(lines, i) if IF.match(lines[i]) and not (out and out[-1].strip() == "else") else None
        if lad and len(lad[1]) >= 3 and len({num(v) for v, _ in lad[1]}) == len(lad[1]) \
                and not any(re.search(r"\bbreak\s*;", "\n".join(b)) for _, b in lad[1] + [(0, lad[2] or [])]):
            ind = IF.match(lines[i]).group(1)
            arms = list(lad[1])
            if order == "a":
                arms.sort(key=lambda x: num(x[0]))
            elif order == "d":
                arms.sort(key=lambda x: -num(x[0]))
            out.append("%sswitch (%s) {" % (ind, lad[0]))
            for v, body in arms:
                out.append("%scase %s: {" % (ind, v))
                out += body
                out += [ind + "  break;", ind + "}"]
            if lad[2] is not None:
                out.append(ind + "default: {")
                out += lad[2]
                out += [ind + "  break;", ind + "}"]
            out.append(ind + "}")
            i = lad[3] + 1
            changed = True
            continue
        out.append(lines[i])
        i += 1
    return out, changed


def to_switch(text, order="s"):
    lines = text.split("\n")
    for _ in range(3):
        lines, ch = convert(lines, order)
        if not ch:
            break
    return "\n".join(lines)


def variants(text):
    out = []
    for lab, o in (("swifs", "s"), ("swifa", "a"), ("swifd", "d")):
        try:
            new = to_switch(text, o)
        except (IndexError, ValueError, RecursionError):
            continue
        if new != text:
            out.append((lab, new))
    return out
