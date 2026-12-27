"""normforms.py (g6t8108): a draft's text rewritten so that flowast can read it, without changing its meaning.

About 9 % of the open drafts could not be proved equal to themselves, so allforms.py tried nothing on them:
  two locals of one name   a shadowing local, or one name with two types in two blocks -> renamed name_2, name_3 ..
  case in an inner block   a case label inside an if or a loop of its switch -> a label there, case K: goto at the top of the switch
  comma in a for           for (a, b; c; d) -> { a; b; for (; c; d) }
  no function _ZN..        the marker holds a mangled name: the definition is looked up by its source name
The caller compiles the old and the new text and keeps the new one only when the code is the same word for word."""
import re

import flowast as F

NAME = re.compile(r"(\d+)")


def source_names(sym):
    """the names the definition of SYM may have in the source: itself, or Class::method of an Itanium symbol"""
    if not sym.startswith("_Z"):
        return [sym]
    i, parts = 2, []
    nested = sym[i:i + 1] == "N"
    i += nested
    while i < len(sym) and sym[i] in "KVr":
        i += 1
    while True:
        m = NAME.match(sym, i)
        if not m:
            break
        n = int(m.group(1))
        parts.append(sym[m.end():m.end() + n])
        i = m.end() + n
        if not nested:
            break
    if nested and parts and sym[i:i + 1] in ("C", "D"):
        parts.append(("~" if sym[i] == "D" else "") + parts[-1])
    if not parts:
        return [sym]
    return ["::".join(parts[-2:]), parts[-1]] if len(parts) > 1 else parts


# ---------------------------------------------------------------- names
def uses(text, renames):
    """TEXT with each renamed local under its new name; fields, qualified names and strings stay"""
    if not renames or not text:
        return text
    pat = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|(?<![\w.])(?<!->)(?<!::)(%s)\b(?!\s*::)' % "|".join(map(re.escape, renames)))
    return pat.sub(lambda m: renames[m.group(1)] if m.group(1) else m.group(), text)


class Names:
    def __init__(self, taken):
        self.type, self.taken, self.n = {}, set(taken), 0

    def fresh(self, name):
        base, k = re.sub(r"_\d+\Z", "", name) or name, 2
        while "%s_%d" % (base, k) in self.taken:
            k += 1
        self.taken.add("%s_%d" % (base, k))
        return "%s_%d" % (base, k)

    def declare(self, s, live, renames):
        """the statement S with its declaration renamed where flowast cannot hold it; RENAMES gains the new name"""
        m = F.DECL.match(s)
        if not m or m.group(1).split()[0] in F.NOTYPE:
            return uses(s, renames)
        name, what = m.group(2), m.group(1).strip() + m.group(3)
        head, tail = s[:m.start(2)], s[m.end(2):]
        head, tail = uses(head, renames), uses(tail, renames)     # the initialiser may still mean the outer one
        renames.pop(name, None)
        new = name
        if name in live or self.type.get(name, what) != what:
            new = self.fresh(name)
            self.n += 1
            renames[name] = new
        self.type.setdefault(new, what)
        live.add(name)
        return head + new + tail

    def walk(self, nodes, live, renames):
        live, renames, out = set(live), dict(renames), []
        for n in nodes:
            k = n[0]
            if k == "s":
                out.append(("s", self.declare(n[1], live, renames)))
            elif k in ("label", "case"):
                out.append((k, n[1]))
            elif k == "block":
                out.append((k, self.walk(n[1], live, renames)))
            elif k == "if":
                out.append((k, uses(n[1], renames), self.walk(n[2], live, renames), None if n[3] is None else self.walk(n[3], live, renames)))
            elif k == "while":
                out.append((k, uses(n[1], renames), self.walk(n[2], live, renames)))
            elif k == "do":
                out.append((k, self.walk(n[1], live, renames), uses(n[2], renames)))
            elif k == "switch":
                out.append((k, uses(n[1], renames), self.walk(n[2], live, renames)))
            elif k == "for":
                inner, rn, init = set(live), dict(renames), n[1]
                if init:
                    init = self.declare(init + ";", inner, rn)[:-1]
                out.append((k, init, uses(n[2], rn), uses(n[3], rn), self.walk(n[4], inner, rn)))
        return out


# ---------------------------------------------------------------- shapes
def subs(n):
    return {"block": (1,), "if": (2, 3), "while": (2,), "do": (1,), "for": (4,), "switch": (2,)}.get(n[0], ())


def put(n, i, v):
    return n[:i] + (v,) + n[i + 1:]


def split_for(init):
    """the statements of a for's first part "a, b" or "T a = x, b = y" """
    at = [i for i, _ in F.top(init, (",",))]
    parts = [init[a:b].strip(" ,") for a, b in zip([0] + at, at + [len(init)])]
    m = F.DECL.match(parts[0] + ";")
    if m and m.group(1).split()[0] not in F.NOTYPE:
        base = m.group(1).strip().rstrip("*& ")
        parts = parts[:1] + ["%s %s" % (base, p) for p in parts[1:]]
    return [("s", p + ";") for p in parts]


class Shapes:
    def __init__(self, text):
        self.cases, self.fors, self.text = 0, 0, text

    def cases_of(self, nodes, moved, top):
        """NODES of a switch body; the case labels below the top level become labels, listed in MOVED"""
        out = []
        for n in nodes:
            if n[0] == "case" and not top:
                lab = "case_%s" % (re.sub(r"\W", "_", n[1]) or "x")
                while re.search(r"\b%s\b" % lab, self.text):
                    lab += "_b"
                self.text += " " + lab
                moved.append((n[1], lab))
                out.append(("label", lab))
                continue
            if n[0] != "switch":
                for i in subs(n):
                    if n[i] is not None:
                        n = put(n, i, self.cases_of(n[i], moved, False))
            out.append(n)
        return out

    def walk(self, nodes):
        out = []
        for n in nodes:
            for i in subs(n):
                if n[i] is not None:
                    n = put(n, i, self.walk(n[i]))
            if n[0] == "switch":
                moved = []
                body = self.cases_of(n[2], moved, True)
                if moved:
                    self.cases += len(moved)
                    n = put(n, 2, [x for k, lab in moved for x in (("case", k), ("s", "goto %s;" % lab))] + body)
            if n[0] == "for" and n[1] and F.top(n[1], (",",)):
                self.fors += 1
                n = ("block", split_for(n[1]) + [put(n, 1, "")])
            out.append(n)
        return out


def nodes(tree, text):
    """(statements, {what: how often}) of the body TREE of the draft TEXT"""
    sh = Shapes(text)
    tree = sh.walk(tree)
    nm = Names(set(re.findall(r"[A-Za-z_]\w*", text)))
    tree = nm.walk(tree, set(), {})
    return tree, {k: v for k, v in (("case", sh.cases), ("for", sh.fors), ("name", nm.n)) if v}
