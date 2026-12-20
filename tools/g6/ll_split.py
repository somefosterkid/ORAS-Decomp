"""ll_split.py (g6t259): split a decompiler local reused for unrelated values into one local per live range.

m2c and Ghidra reuse one local (temp_r0, var_r0, iVar1) for every value a register held; once landlint_m2c types the
fields, two ranges of the same local can need two struct pointer types (armcc #513). A plain assignment  v = e;
(e not reading v) that is a statement of the function body itself (depth 0: not inside an if, loop or switch) runs
exactly once and before every later statement, so when the body has no goto and v's address is never taken, the
statements from it up to the next such assignment see only the value it stored: they get their own local v_2, v_3 ...
(declared with v's type next to v). Codegen is unchanged (armcc allocates by live range); the judge confirms it."""
import re

DECL = re.compile(r"^(\s*)((?:const\s+|unsigned\s+|signed\s+|struct\s+)*[A-Za-z_]\w*(?:\s*\*+\s*|\s+))(\w+)(\s*=\s*[^;]*)?;\s*$")
KW = {"return", "goto", "else", "case", "default", "break", "continue", "if", "while", "for", "do", "switch", "sizeof"}

def _strip(line):
    return re.sub(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|//.*$', '""', line)

def split(body):
    """body = the lines between the function's braces; -> new body (unchanged when nothing splits)"""
    if re.search(r"\bgoto\b", body):
        return body
    lines = body.split("\n")
    depth, dep = 0, []
    for l in lines:
        s = _strip(l)
        dep.append(depth)
        depth += s.count("{") - s.count("}")
    decls = {}
    for i, l in enumerate(lines):
        if dep[i] != 0:
            continue
        m = DECL.match(l)
        if m and m.group(2).strip() not in KW and m.group(3) not in KW and "(" not in m.group(2) and not m.group(4):
            decls.setdefault(m.group(3), (i, m.group(1), m.group(2)))
    out = list(lines); extra = {}
    for v, (di, ind, ty) in decls.items():
        if re.search(r"&\s*%s\b" % re.escape(v), body.replace("&&", "  ")):
            continue
        asg = [i for i, l in enumerate(lines) if dep[i] == 0 and i > di
               and re.match(r"^\s*%s\s*=(?!=)\s*(.*);\s*$" % re.escape(v), l)
               and not re.search(r"\b%s\b" % re.escape(v), re.match(r"^\s*\w+\s*=\s*(.*);\s*$", l).group(1))]
        if not asg:
            continue
        used_before = any(re.search(r"\b%s\b" % re.escape(v), _strip(lines[j])) for j in range(di + 1, asg[0]))
        starts = asg[1:] if not used_before else asg
        if not starts:
            continue
        bounds = starts + [len(lines)]
        news = []
        for k, (a, b) in enumerate(zip(bounds, bounds[1:])):
            nv = "%s_s%d" % (v, k + 2)
            if re.search(r"\b%s\b" % re.escape(nv), body):
                news = []; break
            news.append((a, b, nv))
        for a, b, nv in news:
            for j in range(a, b):
                out[j] = re.sub(r"(?<![\w.>])%s\b" % re.escape(v), nv, out[j])
        if news:
            extra[di] = [ind + ty + nv + ";" if ty.endswith("*") or ty.endswith(" ") else ind + ty + " " + nv + ";" for _, _, nv in news]
    if not extra:
        return body
    res = []
    for i, l in enumerate(out):
        res.append(l)
        res += extra.get(i, [])
    return "\n".join(res)

if __name__ == "__main__":
    t = """    s32 temp_r0;
    Foo *temp_r4;

    temp_r0 = sub_1(arg0);
    temp_r4 = temp_r0->m_4;
    temp_r0 = temp_r4->m_1c;
    if (temp_r0 != 0) {
        temp_r0 = 3;
        sub_2(temp_r0);
    }
    sub_3(temp_r0, temp_r0->x);
"""
    print(split(t))
