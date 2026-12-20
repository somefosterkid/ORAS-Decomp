"""famclass: a family member written as a method of its own class, cloned from a sibling's class.

genfamily.py --classes uses it when the sibling is a method (a destructor most often) of an
unknown class named by its vtable (Unk_<program>_vtable_<addr>). the member's class is the one
whose vtable (or a slot function) the value pairing maps the sibling's to, in the member's
program (config/<main>/vtables.csv names it). that class gets ONE header,
include/<program>/<class>.h (include/<class>.h for code.bin): the sibling class's definition
(a block, or a one-line macro instance) with every vtable-named class renamed the same way;
it includes the file the sibling class is defined in when that is a header (its helper types
and macros are shared, never copied). a class with a definition in include/ already is reused.
the judge decides: a wrong class (base, vtable) resolves to another address and does not match.
"""
import csv
import re
from pathlib import Path

import config

CLASS = re.compile(r"\bUnk_(\w+?)_?[Vv]table_([0-9A-F]{8})\b")
DEF = re.compile(r"^[ \t]*(?:struct|class)[ \t]+(Unk_\w+?_?[Vv]table_[0-9A-F]{8})\b[^;{]*\{", re.M)
MACRO = re.compile(r"^[ \t]*([A-Z][A-Z0-9_]+)\((Unk_\w+?_?[Vv]table_[0-9A-F]{8})\);[ \t]*$", re.M)
_st = {}


def prog(module):
    return "main" if module == "code.bin" else module


def module_of(p):
    return "code.bin" if p == "main" else p


def tables():
    """{(module, vtable addr): class}, {(module, class): addr}, {(module, slot, target): class}."""
    if "vt" not in _st:
        by_at, at_of, by_slot = {}, {}, {}
        with open(config.CONFIG / "vtables.csv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                if r["top"] != "0":
                    continue
                at = int(r["vtable"], 16)
                by_at[(r["module"], at)] = r["class"]
                at_of[(r["module"], r["class"])] = at
                tm, _, t = r["target"].rpartition(":")
                if re.fullmatch(r"[0-9A-Fa-f]+", t):
                    by_slot.setdefault((r["module"], r["slot"], tm or "code.bin", int(t, 16)), r["class"])
                    by_slot.setdefault(("slots", r["module"], r["class"]), []).append((r["slot"], int(t, 16)))
        _st["vt"] = (by_at, at_of, by_slot)
    return _st["vt"]


def defs(root):
    """{class: (path, start, end, kind)} of every vtable-named class defined in include/ and src/
    (kind 'block' or the macro name); one scan, cached."""
    if "defs" not in _st:
        out = {}
        for top in ("include", "src"):
            for path in sorted((root / top).rglob("*")):
                if path.suffix not in (".h", ".hpp", ".cpp", ".inc"):
                    continue
                text = path.read_text(encoding="utf-8", errors="replace")
                if "able_" not in text:
                    continue
                for m in DEF.finditer(text):
                    depth, i = 0, m.end() - 1
                    while i < len(text):
                        depth += {"{": 1, "}": -1}.get(text[i], 0)
                        if depth == 0:
                            break
                        i += 1
                    end = text.find(";", i)
                    if end > 0 and (top == "include" or m.group(1) not in out):
                        out[m.group(1)] = (path, m.start(), end + 1, "block")
                for m in MACRO.finditer(text):
                    if top == "include" or m.group(2) not in out:
                        out[m.group(2)] = (path, m.start(), m.end(), m.group(1))
        _st["defs"] = out
    return _st["defs"]


def header_path(root, cls):
    m = CLASS.match(cls)
    p = m.group(1) if m else "main"
    return root / "include" / (f"{cls}.h" if p == "main" else f"{p}/{cls}.h")


def rename(cls, smod, mmod, mp):
    """the member program's class that the pairing makes of the sibling program's class cls, or None."""
    by_at, at_of, by_slot = tables()
    at = at_of.get((smod, cls))
    if at is None:
        m = CLASS.match(cls)
        if not m or module_of(m.group(1)) != smod:
            return None
        at = int(m.group(2), 16)
    if at in mp and (mmod, mp[at]) in by_at:
        return by_at[(mmod, mp[at])]
    for slot, t in by_slot.get(("slots", smod, cls), []):
        if t in mp:
            got = by_slot.get((mmod, slot, mmod, mp[t]))
            if got:
                return got
    return None


class Clones:
    """the headers a run writes: path -> text (first writer wins), and per class its includes."""

    def __init__(self, root):
        self.root = root
        self.written = {}
        self.why = ""

    def need(self, cls, smod, mmod, mp, renames, depth=0):
        """the header (include path) that defines the member-program class for cls; None if it
        cannot be had. renames collects old class -> new class."""
        new = renames.get(cls) or rename(cls, smod, mmod, mp)
        if not new:
            self.why = "class not paired"
            return None
        renames[cls] = new
        d = defs(self.root)
        hp = header_path(self.root, new)
        if new in d:
            path = d[new][0]
            if path.suffix != ".h" or "include" not in path.relative_to(self.root).parts[:1]:
                self.why = "class defined in a source file"
                return None                                 # a class of a source file: not reusable
            return path.relative_to(self.root / "include").as_posix()
        rel = hp.relative_to(self.root / "include").as_posix()
        if rel in self.written:
            return rel
        if hp.exists():
            self.why = "header name taken"
            return None                                     # a header of that name, not defining it
        if cls not in d or depth > 4:
            self.why = "sibling class has no definition"
            return None
        path, s, e, kind = d[cls]
        text = path.read_text(encoding="utf-8", errors="replace")
        block = re.sub(r"[ \t]*//[^\n]*", "", text[s:e])  # the sibling's notes (its addresses) are not this class's
        incs = []
        if path.suffix == ".h":
            incs.append(path.relative_to(self.root / "include").as_posix())
        else:
            incs += [l for l in text.split("\n") if l.startswith("#include")]
            incs = [re.sub(r'#include\s+"(.*)"', r"\1", l) for l in incs if '"' in l]
        others = sorted({m.group(0) for m in CLASS.finditer(block)} - {cls})
        self.written[rel] = None                            # being made (cycles)
        for o in others:
            got = self.need(o, smod, mmod, mp, renames, depth + 1)
            if got and got not in incs:
                incs.append(got)
            elif not got and o in renames:
                del self.written[rel]                       # a paired class (a base) it cannot have
                self.why = "base: " + self.why
                return None
        for o in sorted(renames, key=len, reverse=True):
            block = re.sub(rf"\b{o}\b", renames[o], block)
        guard = re.sub(r"\W", "_", rel).upper()
        body = (f"#ifndef {guard}\n#define {guard}\n\n#include \"types.h\"\n"
                + "".join(f"#include \"{i}\"\n" for i in incs if i != "types.h")
                + f"\n// The same layout as {cls} (written by tools/g6/genfamily.py --classes:\n"
                f"// a family sibling's class, its functions matched with this class's values).\n"
                + block.strip() + "\n\n#endif\n")
        self.written[rel] = body
        hp.parent.mkdir(parents=True, exist_ok=True)
        hp.write_text(body, encoding="utf-8", newline="\n")
        return rel

    def closure(self, rels):
        """the written headers that these include, transitively."""
        out, todo = set(), list(rels)
        while todo:
            r = todo.pop()
            if r in out or self.written.get(r) is None:
                continue
            out.add(r)
            todo += re.findall(r'#include "(.*)"', self.written[r])
        return out

    def remove_unused(self, keep):
        keep = self.closure(keep)
        for rel in self.written:
            if rel not in keep:
                p = self.root / "include" / rel
                if p.exists():
                    p.unlink()


def mangled(sym, renames):
    for old, new in renames.items():
        sym = re.sub(rf"(?<!\d)\d+{old}", f"{len(new)}{new}", sym)
        sym = re.sub(rf"(?<![0-9A-Za-z]){old}", new, sym)
    if re.fullmatch(r"\d+Unk_\w+?_?[Vv]table_[0-9A-F]{8}D[012]Ev", sym):
        sym = "_ZN" + sym
    if re.fullmatch(r"Unk_\w+?_?[Vv]table_[0-9A-F]{8}D[012]Ev", sym):
        sym = f"_ZN{len(sym) - 4}{sym}"
    return sym


def candidate(clones, d, mem, sym, src, mp, cm):
    """(head, text, name, header rels, renames) for member mem from sibling d, or a reason."""
    import twins
    smod, mmod = d[0], mem[0]
    m = re.search(r"Unk_\w+?_?[Vv]table_[0-9A-F]{8}", sym)
    if not m:
        return "sibling not a vtable class's"
    cs = m.group(0)
    renames = {}
    if cm and rename(cs, smod, mmod, mp) is None:
        renames[cs] = cm                                    # the vtable names the member's class
    rel = clones.need(cs, smod, mmod, mp, renames)
    if not rel:
        return clones.why
    if cm and renames[cs] != cm:
        return "pairing names another class"
    text = twins.substitute(src[1], mp, smod, mmod)
    rels = [rel]
    for c in sorted({x.group(0) for x in CLASS.finditer(text)} - set(renames)):
        r2 = clones.need(c, smod, mmod, mp, renames)
        if r2:
            rels.append(r2)
    for o in sorted(renames, key=len, reverse=True):
        text = re.sub(rf"\b{o}\b", renames[o], text)
    new = renames[cs]
    tag = new.rsplit("_", 1)[1]
    sp, mpn = prog(smod), prog(mmod)
    text = re.sub(rf"\bf_{sp}_(?![0-9A-F]{{8}}\b)(\w+)", lambda x: f"f_{mpn}_{x.group(1)}_{tag}", text)
    left = {x.group(0) for x in CLASS.finditer(text)} - set(renames.values())
    if any(module_of(CLASS.match(x).group(1)) == smod and smod != mmod for x in left):
        return "a sibling-program class left"
    head = ["#include \"types.h\""] + [f"#include \"{r}\"" for r in rels]
    decls = [l for l in src[0] if not l.lstrip().startswith(("#", "struct", "class")) and l.rstrip().endswith(";")
             and "{" not in l and "}" not in l and re.search(r"\b(?:sub|data|f|t)_\w+", l)]
    head += [twins.substitute(l, mp, smod, mmod) for l in decls]
    return head, text, mangled(sym, renames), rels, renames
