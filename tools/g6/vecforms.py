"""vecforms.py (g6t8188): the spellings of a draft's vector statements, two or three changes together.

  variants(text) -> [(kind, text)]   one change each; every one computes the same values
  search(many, text, d0, budget) -> (distance, text, kinds)   beam over up to three changes; many(texts) gives distances
Run it as the arm "vec" of composeforms.py (pack / run / report / offer).

kinds: class (which vector class a local or a helper has), split (a = b OP c written member by member), join (three member
lines as one vector assignment, operator expression, Vec3Init or Set), named (an intermediate gets a local), inline (a local
used once goes into its use), copy (a local copy of a member vector), order (operands of + and * exchanged), recip (division
by a scalar as a product), decl (declaration joined with or split from its assignment)."""
import re
import time

VEC = r"(?:Vec3(?:Copy|InitCopy|Init|OpK|OpA|OpG|Op|Ret)?|Unk_SeqVec3|Unk_SeqStepVec3)"
CLASSES = ("Vec3", "Vec3Copy", "Vec3Op", "Vec3OpK", "Vec3OpA")
PATH = r"[A-Za-z_]\w*(?:\[\w+\])?(?:(?:->|\.)\w+(?:\[\w+\])?)*"
MEMBER = re.compile(r"^(\s*)(%s)(->|\.)x\s*([-+*]?=)\s*(.+);\s*$" % PATH)
DECL = re.compile(r"^(\s*)(const\s+)?(%s|f32|float)\s+(\w+)\s*(?:=\s*(.+?)|\((.+)\))?;\s*$" % VEC)


GRID = [(a, s, d, m) for a in ("ref", "own", "val", "oval") for s in ("ctor", "loc", "named", "f")
        for d in ("mul", "k", "per", "in", "ins") for m in ("ctor", "loc") if m == "ctor" or d in ("mul", "k")]


def grid_class(axes, name="Vec3OpG"):
    """a vector class with operators, one spelling per axis: operand of - and +, their bodies, the division, the product"""
    a, s, d, m = axes
    arg = {"ref": "const Vec3 &o", "own": "const %s &o" % name, "val": "Vec3 o", "oval": "%s o" % name}[a]

    def pm(o):
        v = ["x %s o.x" % o, "y %s o.y" % o, "z %s o.z" % o]
        return {"ctor": "return %s(%s);" % (name, ", ".join(v)), "loc": "%s r; r.x = %s; r.y = %s; r.z = %s; return r;" % (name, *v),
                "named": "%s r(%s); return r;" % (name, ", ".join(v)), "f": "f32 a = %s; f32 b = %s; f32 c = %s; return %s(a, b, c);" % (*v, name)}[s]

    div = {"mul": "return *this * (1.0f / s);", "k": "f32 k = 1.0f / s; return *this * k;", "per": "return %s(x / s, y / s, z / s);" % name,
           "in": "f32 k = 1.0f / s; return %s(x * k, y * k, z * k);" % name,
           "ins": "return %s(x * (1.0f / s), y * (1.0f / s), z * (1.0f / s));" % name}[d]
    mul = {"ctor": "return %s(x * s, y * s, z * s);" % name, "loc": "%s r; r.x = x * s; r.y = y * s; r.z = z * s; return r;" % name}[m]
    return ("struct %(n)s : public Vec3 {\n    %(n)s() {}\n    %(n)s(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }\n"
            "    %(n)s(const Vec3 &o) { x = o.x; y = o.y; z = o.z; }\n    %(n)s(const %(n)s &o) { x = o.x; y = o.y; z = o.z; }\n"
            "    %(n)s operator-(%(a)s) const { %(sub)s }\n    %(n)s operator+(%(a)s) const { %(add)s }\n"
            "    %(n)s operator*(f32 s) const { %(mul)s }\n    %(n)s operator/(f32 s) const { %(div)s }\n};\n"
            % dict(n=name, a=arg, sub=pm("-"), add=pm("+"), mul=mul, div=div))


# the classes that have finished a row, tried on many texts before all of GRID goes on a few
FIRST = [("ref", "loc", "k", "loc"), ("ref", "loc", "k", "ctor"), ("val", "loc", "k", "ctor"), ("own", "ctor", "k", "ctor"),
         ("ref", "ctor", "mul", "ctor"), ("ref", "named", "mul", "ctor"), ("oval", "ctor", "in", "ctor"), ("ref", "ctor", "k", "ctor")]


def gridded(text, first=None):
    """TEXT with each grid class in place of its operator classes"""
    body = re.sub(r"\b(?:Vec3OpK|Vec3OpA|Vec3Op|Unk_SeqVec3|Unk_SeqStepVec3)\b(?!\.h)", "Vec3OpG", text)
    if body == text:
        return
    last = list(re.finditer(r"^#include[^\n]*\n", body, re.M))
    k = last[-1].end() if last else 0
    body = re.sub(r'#include "(?:Vec3Op|DllSequence/Unk_SeqStepVec3)\.h"\n', "", body)
    last = list(re.finditer(r"^#include[^\n]*\n", body, re.M))
    k = last[-1].end() if last else 0
    pre = "" if '"Vec3.h"' in body else '#include "Vec3.h"\n'
    for axes in first or GRID:
        yield "grid:" + "-".join(axes), body[:k] + pre + grid_class(axes) + body[k:]


def with_header(t):
    if re.search(r"\bVec3Op[KA]?\b", t) and '"Vec3Op.h"' not in t:
        k = t.find("#include")
        k = k if k >= 0 else t.find("\n") + 1
        t = t[:k] + '#include "Vec3Op.h"\n' + t[k:]
    return t


def top(e, ops):
    """positions of the binary operators of OPS outside brackets"""
    out, depth = [], 0
    for i, c in enumerate(e):
        if c in "([":
            depth += 1
        elif c in ")]":
            depth -= 1
        elif not depth and c in ops and e[i - 1:i] == " " and e[i + 1:i + 2] == " ":
            out.append(i)
    return out


def used(lines, name, skip):
    return [i for i, l in enumerate(lines) if i != skip and re.search(r"(?<![\w.>])%s\b" % name, l)]


def classes(lines):
    decls = [(i, m) for i, l in enumerate(lines) for m in [DECL.match(l)] if m and m.group(3) not in ("f32", "float")]
    for i, m in decls:
        for c in CLASSES:
            if c != m.group(3):
                out = lines[:]
                out[i] = lines[i][:m.start(3)] + c + lines[i][m.end(3):]
                yield "class", out
    text = "\n".join(lines)
    # every vector of the draft's own code (locals, casts, temporaries, helper signatures) at once
    own = sorted(set(re.findall(r"(?<![\w:])(%s)\b(?!\s*\*?\s*\w*\s*\)\s*;)" % VEC, text)))
    for have in own:
        for c in CLASSES:
            if c != have:
                new = []
                for l in lines:
                    if l.startswith(("#", "extern", "//", "class ", "struct ")):
                        new.append(l)
                    else:
                        new.append(re.sub(r"(?<![\w:])%s\b(?!\s*\*)" % have, c, l))
                if new != lines:
                    yield "class", new
    # static inline helpers: the class of one helper (signature and body)
    for i, l in enumerate(lines):
        if re.match(r"(static|inline|__forceinline)\b", l) and re.search(r"\bVec3\b", l):
            j = i
            while j < len(lines) - 1 and not (lines[j].startswith("}") or j == i and lines[j].rstrip().endswith("}")):
                j += 1
            for c in CLASSES[1:]:
                yield "class", lines[:i] + [re.sub(r"(?<![\w:])Vec3\b(?!\s*[*&])", c, x) for x in lines[i:j + 1]] + lines[j + 1:]


def triples(lines):
    """(line, indent, target, sep, assign op, [three right sides]) of x/y/z written one after the other"""
    for i in range(len(lines) - 2):
        m = MEMBER.match(lines[i])
        if not m:
            continue
        ind, dst, sep, op, ex = m.groups()
        rhs = [ex]
        for k, c in ((1, "y"), (2, "z")):
            n = MEMBER.pattern.replace(")x\\s*", ")%s\\s*" % c)
            q = re.match(n, lines[i + k])
            if not q or q.group(2) != dst or q.group(4) != op:
                break
            rhs.append(q.group(5))
        if len(rhs) == 3:
            yield i, ind, dst, sep, op, rhs


def comp(e, c):
    """PATH.c / PATH->c -> the vector expression (None: not a member c of something)"""
    m = re.fullmatch(r"\(?(%s)(->|\.)%s\)?" % (PATH, c), e)
    if not m:
        return None
    return m.group(1) if m.group(2) == "." else "*" + m.group(1)


def joins(lines):
    for i, ind, dst, sep, op, rhs in triples(lines):
        d = dst if sep == "." else "*" + dst
        obj = dst + sep
        if any(obj in r for r in rhs):
            continue
        new = []
        v = [comp(r, c) for r, c in zip(rhs, "xyz")]
        if op == "=" and all(v) and len(set(v)) == 1:
            new.append("%s = %s;" % (d, v[0]))
        parts = []
        for r, c in zip(rhs, "xyz"):
            ks = top(r, "+-*/")
            if not ks:
                break
            k = ks[-1]
            parts.append((comp(r[:k - 1].strip(), c), r[k], r[k + 2:].strip(), c))
        if len(parts) == 3 and len({p[1] for p in parts}) == 1:
            o = parts[0][1]
            a = {p[0] for p in parts}
            b = {comp(p[2], p[3]) for p in parts}
            s = {p[2] for p in parts}
            for cls in ("Vec3Op", "Vec3OpK", "Vec3OpA"):
                if len(a) == 1 and None not in a:
                    lhs = "%s(%s)" % (cls, a.pop()) if len(a) == 1 else None
                    a = {p[0] for p in parts}
                    if o in "+-" and len(b) == 1 and None not in b:
                        new.append("%s %s %s %s;" % (d, op, lhs, next(iter(b))) if op != "=" else "%s = %s %s %s;" % (d, lhs, o, next(iter(b))))
                        if op != "=":
                            new.pop()
                        else:
                            new[-1] = "%s = %s %s %s;" % (d, lhs, o, next(iter(b)))
                    elif o in "*/" and len(s) == 1 and op == "=" and not re.search(r"(->|\.)[xyz]\b", next(iter(s))):
                        new.append("%s = %s %s %s;" % (d, lhs, o, next(iter(s))))
        if op == "=":
            new.append("%s = Vec3Init(%s, %s, %s);" % (d, *rhs))
            new.append("%s%sSet(%s, %s, %s);" % (dst, sep, *rhs))
        for n in new:
            yield "join", lines[:i] + [ind + n] + lines[i + 3:]
        # named: the three values in locals first
        yield "named", lines[:i] + [ind + "f32 %s_v = %s;" % (c, r) for c, r in zip("xyz", rhs)] + \
            [ind + "%s%s%s %s %s_v;" % (dst, sep, c, op, c) for c in "xyz"] + lines[i + 3:]


def splits(lines, vectors):
    for i, l in enumerate(lines):
        m = re.match(r"^(\s*)((?:%s)) = (\*?%s);\s*$" % (PATH, PATH), l)
        if m:
            dst, src = m.group(2), m.group(3)
            if not any(re.search(r"(?<![\w])%s\b" % re.escape(x.lstrip("*").split("->")[-1].split(".")[-1]), vectors) for x in (dst, src)):
                continue
            s = "(%s)->" % src[1:] if src.startswith("*") else src + "."
            yield "split", lines[:i] + ["%s%s.%s = %s%s;" % (m.group(1), dst, c, s, c) for c in "xyz"] + lines[i + 1:]


def scalars(lines):
    """operand order, reciprocal and named intermediates"""
    for i, l in enumerate(lines):
        m = re.match(r"^(\s*)(.*?\S)\s*(?<![=<>!+\-*/])=(?!=)\s*(.+);\s*$", l)
        if not m or l.lstrip().startswith(("for", "if", "while", "return", "#", "//")):
            continue
        ind, lhs, e = m.groups()
        head = lines[i][:m.start(3)]
        for k in top(e, "+*"):
            a, b = e[:k - 1], e[k + 2:]
            if len(top(e, "+-*/")) == 1 and "(" not in a.strip()[:0]:
                yield "order", lines[:i] + [head + "%s %s %s;" % (b, e[k], a)] + lines[i + 1:]
        if re.match(r"^(?:%s)(?:->|\.)\w+$" % PATH, lhs) and re.search(r"Vec3Op|Unk_Seq", e) and top(e, "+-*/"):
            yield "assign", lines[:i] + [ind + "Vec3Op d_ = %s;" % e] + [ind + "%s.%s = d_.%s;" % (lhs, c, c) for c in "xyz"] + lines[i + 1:]
        for q in re.finditer(r"(?:Vec3Op[KAG]?|Unk_SeqVec3)\((%s)\)" % PATH, e):
            yield "named", lines[:i] + [ind + "Vec3Op a_(%s);" % q.group(1), head + e[:q.start()] + "a_" + e[q.end():] + ";"] + lines[i + 1:]
        d = top(e, "/")
        if d:
            k = d[-1]
            a, b = e[:k - 1], e[k + 2:]
            if not top(a, "+-") or a.startswith("("):
                yield "recip", lines[:i] + [head + "%s * (1.0f / %s);" % (a, b)] + lines[i + 1:]
                if re.match(r"(?:%s|f32)\s" % VEC, lhs) or not re.search(r"\s", lhs):
                    yield "recip", lines[:i] + [ind + "f32 rcp = 1.0f / %s;" % b, head + "%s * rcp;" % a] + lines[i + 1:]
        br = re.search(r"\((%s|[^()]+ [-+] [^()]+)\) ([*/]) " % PATH, e)
        if br and re.search(r" [-+] ", br.group(1)):
            for cls in ("Vec3Op", "Vec3OpK", "Vec3"):
                pre = "%s diff = %s;" % (cls, br.group(1))
                yield "named", lines[:i] + [ind + pre, head + e[:br.start()] + "diff" + e[br.end(1) + 1:] + ";"] + lines[i + 1:]


def locals_(lines):
    for i, l in enumerate(lines):
        m = DECL.match(l)
        if not m:
            continue
        ind, typ, name, ex = m.group(1), m.group(3), m.group(4), m.group(5) or m.group(6)
        uses = used(lines, name, i)
        if ex and "," not in ex and len(uses) == 1 and uses[0] in (i + 1, i + 2, i + 3):
            j = uses[0]
            between = lines[i + 1:j]
            if not any(re.search(r"\w\(|=", x) for x in between) and len(re.findall(r"(?<![\w.>])%s\b" % name, lines[j])) == 1:
                if not re.search(r"(&\s*%s\b|\b%s\s*(?:\[|=[^=]|\.\w+\s*=))" % (name, name), lines[j]):
                    sub = ex if re.fullmatch(PATH, ex) or re.fullmatch(r"\w+\(.*\)", ex) else "(%s)" % ex
                    if typ.startswith(("Vec3Op", "Unk_Seq")) and not ex.startswith(typ):
                        sub = "%s(%s)" % (typ, ex)
                    new = re.sub(r"(?<![\w.>])%s\b" % name, lambda _: sub, lines[j])
                    yield "inline", lines[:i] + between + [new] + lines[j + 1:]
        if ex and m.group(5) and typ not in ("f32", "float"):
            yield "decl", lines[:i] + ["%s%s %s;" % (ind, typ, name), "%s%s = %s;" % (ind, name, ex)] + lines[i + 1:]
            yield "decl", lines[:i] + ["%s%s %s(%s);" % (ind, typ, name, ex)] + lines[i + 1:]
        elif ex and m.group(6):
            yield "decl", lines[:i] + ["%s%s %s = %s;" % (ind, typ, name, ex)] + lines[i + 1:]


def copies(lines, vectors):
    """a member vector that a statement reads gets a local copy right before the statement"""
    for i, l in enumerate(lines):
        if not l.startswith((" ", "\t")) or l.lstrip().startswith(("for", "if", "while", "}", "//", "case", "return")) or not l.rstrip().endswith(";"):
            continue
        for p in sorted(set(re.findall(r"(?<![\w.>&])((?:\w+(?:->|\.))+m\w*_\w+|(?:\w+(?:->|\.))+m_\w+)\b(?!\s*(?:\(|->|\[|=[^=]))", l))):
            if p not in vectors and not re.search(r"\b%s\b" % p.split("->")[-1].split(".")[-1], vectors):
                continue
            ind = l[:len(l) - len(l.lstrip())]
            for cls in ("Vec3", "Vec3Op", "Vec3Copy"):
                new = re.sub(r"(?<![\w.>&])%s\b" % re.escape(p), "copy", l)
                if cls == "Vec3Op" or cls in ("Vec3", "Vec3Copy"):
                    src = "%s copy = %s;" % (cls, p) if cls != "Vec3Copy" else "%s copy; static_cast<Vec3 &>(copy) = %s;" % (cls, p)
                    if cls != "Vec3Copy":
                        yield "copy", lines[:i] + [ind + src, new] + lines[i + 1:]


def vector_names(text):
    """the text that says which names are vectors: declarations here and in the draft's own headers"""
    import pathlib
    inc = pathlib.Path(__file__).resolve().parents[2] / "include"
    all_ = text
    for h in re.findall(r'#\s*include\s+"([^"\n]+)"', text):
        try:
            all_ += (inc / h).read_text(errors="replace")
        except OSError:
            pass
    return "\n".join(m.group(0) for m in re.finditer(r"\b%s\s*[&*]?\s*\w+(?:\[\w+\])?\s*[;,)=(]" % VEC, all_))


def variants(text, vectors=None):
    lines = text.split("\n")
    vectors = vector_names(text) if vectors is None else vectors
    seen = {text}
    for gen in (classes(lines), joins(lines), splits(lines, vectors), scalars(lines), locals_(lines), copies(lines, vectors)):
        for kind, new in gen:
            t = with_header("\n".join(new))
            if t not in seen:
                seen.add(t)
                yield kind, t


VECTORS = re.compile(r"\b(?:Vec3\w*|Unk_\w*Vec3\w*)\b")


def proven(root):
    """the grid classes include/Vec3Op.h has: the ones that have finished a row (shared() writes nothing for them)"""
    h = (root / "include" / "Vec3Op.h").read_text()
    return [a for a in GRID if "struct Vec3Op_%s " % "_".join(a) in h]


def search(many, text, d0, budget, width=(24, 12), cap=2500, only=None):
    """search from the best text again while it gets nearer (six, nine changes)"""
    t0, best = time.time(), (d0, text, "")
    while best[0] and time.time() - t0 < budget:
        d, t, how = beam(many, best[1], best[0], budget - (time.time() - t0), width, cap, only)
        if d >= best[0]:
            break
        best = (d, t, how if not best[2] else best[2] + "+" + how)
    return best


def shared(text, root):
    """the grid class of TEXT moved into include/Vec3Op.h under a name of its axes (no local types in a draft)"""
    m = re.search(r"struct Vec3OpG : public Vec3 \{\n.*?\n\};\n", text, re.S)
    if not m:
        return text
    axes = next(a for a in GRID if grid_class(a) == m.group(0))
    name = "Vec3Op_" + "_".join(axes)
    head = root / "include" / "Vec3Op.h"
    h = head.read_text()
    if "struct %s " % name not in h:
        k = h.rindex("#endif")
        head.write_text(h[:k] + "// operand %s, + and - %s, / %s, * %s (vecforms.grid_class)\n" % axes + grid_class(axes, name) + "\n" + h[k:])
    out = text[:m.start()] + text[m.end():]
    out = re.sub(r"\bVec3OpG\b", name, out)
    if '"Vec3Op.h"' not in out:
        k = out.index("#include")
        out = out[:k] + '#include "Vec3Op.h"\n' + out[k:]
    return out


def beam(many, text, d0, budget, width=(24, 12), cap=2500, only=None):
    """(distance, text, kinds) of the nearest text found with up to three changes"""
    t0, vectors = time.time(), vector_names(text)
    best, seen, n = (d0, text, ""), {text}, 0
    level = [(d0, 0, text, "")]
    wide = []                                   # the texts with operator classes, the nearest get every class spelling

    def grid(bases, first=None):
        nonlocal best
        for d_, _, base, how in bases:
            part = list(gridded(base, only if only is not None else first)) if only is None or only else []
            for i in range(0, len(part), 40):
                if time.time() - t0 > budget or not best[0]:
                    return
                for (k, t), d in zip(part[i:i + 40], many([t for _, t in part[i:i + 40]])):
                    if d is not None and d < best[0]:
                        best = (d, t, k if not how else how + "+" + k)

    grid([(d0, 0, text, "")])
    for depth in range(3):
        if not best[0]:
            return best
        cands = []
        for _, _, base, how in level:
            fresh = [(k, t) for k, t in variants(base, vectors) if t not in seen]
            seen.update(t for _, t in fresh)
            cands += [(k if not how else how + "+" + k, t) for k, t in fresh]
        nxt = []
        for i in range(0, len(cands), 24):
            if time.time() - t0 > budget or n >= cap or not best[0]:
                return best
            part = cands[i:i + 24]
            n += len(part)
            for (how, t), d in zip(part, many([t for _, t in part])):
                if d is None:
                    continue
                nxt.append((d, len(nxt), t, how))
                if re.search(r"Vec3Op|Unk_Seq", t):
                    wide.append((d, len(wide), t, how))
                if d < best[0]:
                    best = (d, t, how)
        if depth == 0:
            grid([r for r in nxt if re.search(r"Vec3Op|Unk_Seq", r[2])][:60], FIRST)
        if depth == 2 or not nxt:
            break
        # the nearest, and of each distance and kind only two: equal code under another spelling is kept once or twice
        nxt.sort()
        level, per = [], {}
        for r in nxt:
            key = (r[0], r[3])
            if per.get(key, 0) < 2:
                per[key] = per.get(key, 0) + 1
                level.append(r)
            if len(level) >= width[depth]:
                break
    # one of each distance: two texts at the same distance are mostly the same code
    wide.sort()
    grid(wide[:120], FIRST)
    heads = {}
    for r in wide:
        heads.setdefault(r[0], r)
    grid(list(heads.values())[:8])
    return best
