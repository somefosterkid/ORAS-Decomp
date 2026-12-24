"""basethunk_apply (g6t1275, g6t1282, g6t1281, g6t1307): write second-base callbacks as methods, one body with both markers.
  python3 tools/g6/basethunk_apply.py PAIRS.json SPEC.py [--dry]     (PAIRS from basethunk.py pairs)
SPEC.py: S = [(thunk WHERE, "[return type] method", parameters, body or None[, return type[, flags]])],
P = {callee: prototype, "@header", or None = its include/proto header exists}, T = {type name: header} (shared types:
included where a parameter, prototype or body uses them).
Per row the slot of the base and the override in the class header get the method's declaration, and
src/<Mod>/callbacks/<class>.cpp the definition (added to an existing file; a method already there is replaced).
FLAGS (fpreg, O2, fpregO2): the method goes into <class>_<flags>.cpp, whose first line is //@flags.
body None = the partner is a method already: only the copy's marker is added next to its own.
The partner's old function leaves its src file (a file left without a marker is printed: delete it), a renamed match
gets its ledger_moves.tsv line. Nothing is written until all rows went through, and never when a marker that is not in
the spec would be lost. Judge with match.py check, then record.py."""
import json
import re
import runpy
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
BUILTIN = {"void": "v", "bool": "b", "char": "c", "s8": "a", "u8": "h", "s16": "s", "u16": "t", "s32": "i", "int": "i",
           "u32": "j", "s64": "x", "u64": "y", "f32": "f", "float": "f"}


def mangle(params):
    """the Itanium parameter code of a parameter list of builtin types, classes and pointers to them"""
    out, subs = "", []
    for one in [q for q in params.split(",") if q.strip()]:
        m = re.match(r"\s*(const )?\s*(?:struct |class )?(\w+)\s*((?:[*&]\s*)*)\w*\s*$", one)
        if not m:
            raise SystemExit("cannot mangle %r" % one)
        code = BUILTIN.get(m.group(2))
        steps = [] if code else ["%d%s" % (len(m.group(2)), m.group(2))]
        code = code or steps[0]
        stars = m.group(3).replace(" ", "")
        if m.group(1) and stars:
            code = "K" + code
            steps.append(code)
        for c in stars:
            code = {"*": "P", "&": "R"}[c] + code
            steps.append(code)
        hit = max([k for k in range(len(steps)) if steps[k] in subs], default=-1)
        if hit >= 0:
            n = subs.index(steps[hit])
            out += code[:len(code) - len(steps[hit])] + ("S_" if n == 0 else "S%d_" % (n - 1))
        else:
            out += code
        subs += [x for x in steps if x not in subs]
    return out or "v"


class Tree:
    """the repo's text files with the pending edits on top; flush() writes them after the marker check"""
    def __init__(self, root):
        self.root, self.new = Path(root), {}

    def read(self, path):
        return self.new[path] if path in self.new else (path.read_text() if path.exists() else None)

    def write(self, path, text):
        self.new[path] = text

    def sources(self, mod):
        d = self.root / "src" / mod
        return sorted(set(d.rglob("*.cpp")) | {p for p in self.new if p.suffix == ".cpp" and d in p.parents})

    def lost(self):
        """markers (rows) that are in the files now and not after the edits"""
        old = {m for p in self.new if p.exists() for m in MARK.findall(p.read_text())}
        return old - {m for t in self.new.values() for m in MARK.findall(t)}

    def flush(self):
        gone = self.lost()
        if gone:
            raise SystemExit("REFUSED, nothing written: these markers would be lost: %s" % " ".join(sorted(gone)))
        for p, t in self.new.items():
            p.parent.mkdir(parents=True, exist_ok=True)
            p.write_text(t)


MARK = re.compile(r"^//! (\S+) ", re.M)


def cut(text, i):
    """(start, end) of the function whose marker group holds position i: its marker lines up to the closing brace"""
    while i and text.rfind("\n", 0, i - 1) + 1 < i and text[text.rfind("\n", 0, i - 1) + 1:i].startswith("//! "):
        i = text.rfind("\n", 0, i - 1) + 1
    j = text.index("\n}", i) + 2
    return i, j


def drop_old(tree, mod, where, copies=()):
    """take WHERE's marker and function out of src; refuses when the function has markers of rows outside COPIES"""
    for path in tree.sources(mod):
        s = tree.read(path)
        m = re.search(r"^//! %s " % re.escape(where), s, re.M)
        if not m:
            continue
        i, j = cut(s, m.start())
        more = set(MARK.findall(s[i:j])) - {where} - set(copies)
        if more:
            raise SystemExit("%s: its function also carries %s" % (where, " ".join(sorted(more))))
        flags = re.search(r"^//@flags:.*$", s, re.M)
        if flags:
            print("FLAGS %s had %s" % (where, flags.group(0)))
        s = s[:i] + s[j:].lstrip("\n")
        if not MARK.search(s):
            print("EMPTY rm -f %s" % path)
            s = "// superseded by the callback method (delete)\n"
        tree.write(path, s)
        return


def add_line(tree, mod, where, line):
    """the copy's marker LINE after the partner's own marker"""
    for path in tree.sources(mod):
        s = tree.read(path)
        m = re.search(r"^//! %s .*$" % re.escape(where), s, re.M)
        if m:
            if line not in s:
                tree.write(path, s[:m.end()] + "\n" + line + s[m.end():])
            return path
    raise SystemExit("%s: no marker" % where)


def add_include(tree, path, header):
    s = tree.read(path)
    line = '#include "%s"\n' % header
    if line not in s and path != tree.root / "include" / header:
        i = s.index("#include")
        tree.write(path, s[:i] + line + s[i:])


def header_of(tree, cls, known=None):
    """the header that defines CLS (its own file, else the one whose text has the definition)"""
    if known:
        return known
    d = re.compile(r"^(?:class|struct) %s\b[^;{]*\{" % re.escape(cls), re.M)
    for h in sorted((tree.root / "include").rglob("*.h")):
        if d.search(h.read_text(errors="replace")):
            return str(h.relative_to(tree.root / "include"))
    raise SystemExit("%s: no header" % cls)


def slot_line(tree, path, cls, slot, new):
    """the class body's declaration of SLOT becomes NEW (its '= 0' stays)"""
    s = tree.read(path)
    i = re.search(r"^(class|struct) %s\b[^;{]*\{" % cls, s, re.M).end()
    j = s.find("\n};", i)
    flat = re.sub(r"\s", "", s[i:j])
    if re.sub(r"\s", "", new.split(";")[0]) + ";" in flat.replace("=0;", ";"):
        return                                              # declared already (other spacing is fine)
    name = re.search(r"(\w+)\(", new).group(1)
    n = 0
    for pat in (r"^    virtual [\w ]+?[ *]\w*(?:vf|if)%d_?\([^)]*\)( = 0)?;.*$" % slot,
                r"^    virtual [^~;\n]*?\)( = 0)?;[ ]*// slot %d\b.*$" % slot,
                r"^    virtual [\w ]+?[ *]%s\([^)]*\)( = 0)?;.*$" % name):
        body, n = re.subn(pat, lambda m: new.replace(";", (m.group(1) or "") + ";", 1), s[i:j], flags=re.M)
        if n:
            break
    if n != 1:
        raise SystemExit("%s: slot %d declared %d times" % (cls, slot, n))
    tree.write(path, s[:i] + body + s[j:])


def set_proto(tree, callee, proto, types):
    """-> the include of CALLEE; a new include/proto header when there is none, a note when it differs"""
    if proto and proto.startswith("@"):
        return '#include "%s"' % proto[1:]
    h = tree.root / "include" / "proto" / (callee + ".h")
    s = tree.read(h)
    if s is None:
        if not proto:
            raise SystemExit("%s: no include/proto header and no prototype" % callee)
        g = "INCLUDE_PROTO_%s_H" % callee.upper()
        inc = "".join('#include "%s"\n' % types[t] for t in types if re.search(r"\b%s\b" % t, proto))
        tree.write(h, '#ifndef %s\n#define %s\n#include "types.h"\n%s%s\n#endif\n' % (g, g, inc, proto))
    elif proto and re.sub(r"\s", "", proto) not in re.sub(r"\s", "", s):
        have = re.search(r"^.*\b%s\(.*$" % callee, s, re.M)
        print("PROTO kept as it is: %s" % (have.group(0) if have else h))
    return '#include "proto/%s.h"' % callee


def add_method(tree, out, hdr, cls, name, text, inc):
    """the definition TEXT of CLS::NAME into the file OUT (the method's earlier text is replaced, all else stays)"""
    old = tree.read(out)
    old = old if old is not None else '#include "%s"\n' % hdr
    m = re.search(r"^[\w *&]+[ *]%s::%s\(" % (re.escape(cls), re.escape(name)), old, re.M)
    if m:
        i, j = cut(old, m.start())
        old = old[:i] + old[j:].lstrip("\n")
    new = [x for x in ['#include "%s"' % hdr] + sorted(inc) if x not in old]
    if new:
        i = old.find('#include "')
        i = old.index("\n", i) + 1 if i >= 0 else 0
        old = old[:i] + "".join(x + "\n" for x in new) + old[i:]
    tree.write(out, old.rstrip("\n") + "\n\n" + text)


def apply(tree, spec, rows, slot_of, headers, matched, ledger):
    """all rows of SPEC into TREE (nothing on disk); slot_of(cls, where) = the primary slot of a function"""
    types, protos = spec.get("T", {}), spec.get("P", {})
    outs = []
    for w, name, params, body, *ret in spec["S"]:
        first, _, name = name.rpartition(" ")
        flags = ret[1] if len(ret) > 1 else ""
        ret = ret[0] if ret and ret[0] else (first or "void")
        r = rows[w]
        d, b, p = r["cls"], r["base"], r["partner"]
        mod = w.rpartition(":")[0] or "main"
        ps = slot_of(d, p)
        bh = tree.root / "include" / header_of(tree, b, headers.get(b))
        dh = tree.root / "include" / header_of(tree, d, r["hdr"])
        for t in types:
            if re.search(r"\b%s\b" % t, params):
                add_include(tree, bh, types[t])
        slot_line(tree, bh, b, r["slot"], "    virtual %s %s(%s);  // slot %d" % (ret, name, params, r["slot"]))
        slot_line(tree, dh, d, ps, "    virtual %s %s(%s);  // slot %d: overrides %s (its slot %d)" % (
            ret, name, params, ps, b, r["slot"]))
        tail = "%d%sE%s" % (len(name), name, mangle(params))
        sym, copy = "_ZN%d%s%s" % (len(d), d, tail), "_ZThn%d_N%d%s%s" % (r["k"], len(d), d, tail)
        if body is None:
            outs.append(add_line(tree, mod, p, "//! %s %s" % (w, copy)))
            continue
        drop_old(tree, mod, p, (w,))
        if matched.get(p, sym) != sym:
            line = "%s\t%s\t%s\t%s\n" % (p, p, matched[p], sym)
            have = tree.read(ledger) or ""
            if line not in have:
                tree.write(ledger, have + line)
        inc = {set_proto(tree, c, protos[c], types) for c in protos if re.search(r"\b%s\b" % c, body)}
        inc |= {'#include "%s"' % types[t] for t in types if re.search(r"\b%s\b" % t, body)}
        text = "//! %s %s\n//! %s %s\n%s %s::%s(%s)\n{\n%s\n}\n" % (
            p, sym, w, copy, ret, d, name, params,
            "\n".join("    " + x if x else x for x in body.strip("\n").split("\n")))
        out = tree.root / "src" / mod / "callbacks" / (d + ("_" + flags if flags else "") + ".cpp")
        if flags and tree.read(out) is None:
            tree.write(out, '//@flags: %s\n#include "%s"\n' % (flags, r["hdr"]))
        add_method(tree, out, r["hdr"], d, name, text, inc)
        outs.append(out)
    return list(dict.fromkeys(outs))


def main():
    import basethunk as B        # noqa: E402
    import thisadj as T          # noqa: E402
    import match                 # noqa: E402
    args = [a for a in sys.argv[1:] if a != "--dry"]
    rows = {r["where"]: r for r in json.load(open(args[0]))}
    conf = ROOT / "config" / "as-v1.4"
    matched = dict(x.split(",")[:2] for x in (conf / "matched.csv").read_text().split("\n") if x.count(","))
    tree = Tree(ROOT)
    outs = apply(tree, runpy.run_path(args[1]), rows, lambda c, w: B.tables()[1][c][1].index(match.locate(w)[1]),
                 {k: str(v) for k, v in T._headers().items()}, matched, conf / "ledger_moves.tsv")
    if "--dry" in sys.argv:
        print("dry: %d files would change, markers lost: %s" % (len(tree.new), sorted(tree.lost()) or "none"))
    else:
        tree.flush()
    for o in outs:
        print(o.relative_to(ROOT))


if __name__ == "__main__":
    main()
