#!/usr/bin/env python3
"""newexpr.py (g6t1155): m2c's 'v = alloc(n, h); if (v != 0) { w = GameEvent_ctor(v, h2); vtable; fields }' is one new-expression.
armcc 4.1 gives 'cmp r0,#0; moveq rN,#0; beq; mov rN,r0' only for a new-expression (an if in the source gives movs),
so the rewrite is 'w = new (h) Cls(h2)' with Cls the header class of the stored vtable and its constructor added
inline to that header (the header is then marked hand-edited so typeinfer keeps it).

usage: newexpr.py --nullform OUTDIR ROWSFILE  judge the nullforms() variants of each row's kept draft, write the better ones
       newexpr.py OUTDIR ROWSFILE   writes OUTDIR/<where>.cpp and edits include/ headers for the classes used
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, glob, os, re, sys

BASE = "Unk_main_vtable_005D47C0"
CTOR = r"(?:sub_DllField_00000C20|_ZN24Unk_main_vtable_005D47C0C1EPv)"
ALLOC = r"(?:sub_main_001235A8|sub_DllField_000001F8)"
CAST = r"(?:\([\w ]+[ *]*\) *)*"
HAND = "// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)"
DRY = False     # census: run every check, write no header
SIZES = {"char": 1, "s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "f32": 4, "int": 4}
BASE_SIZE = 0x18
CALL = re.compile(r"(?P<w>\w+) = " + CAST + CTOR + r"\((?P<v>\w+), *(?P<h2>.*)\);$")
ALLOCL = re.compile(r"(?P<v>\w+) = " + CAST + ALLOC + r"\((?P<n>0x[0-9A-Fa-f]+|\d+), *(?P<h>.*)\);$")
ALLOCIF = re.compile(r"if \(\((?P<v>\w+) = " + CAST + ALLOC + r"\((?P<n>0x[0-9A-Fa-f]+|\d+), *(?P<h>.*)\)\) == 0\) \{$")
VT = re.compile(r"(?:\*(?:\([\w *]+\))?(?P<a>\w+)|M2C_FIELD\((?P<b>\w+), [^,]+\*, 0\)) = \(*(?:[\w ]+[ *]*\))*\(*&?(?:data|sub)_(?:\w+?_)?(?P<vt>[0-9A-F]{8})\)*;$")
# the vtable store when the game names the class: any store of a value at offset 0 of the object
VT0 = re.compile(r"(?:\*(?:\([\w *]+\))? *(?P<a>\w+)|M2C_FIELD\((?P<b>\w+), [^,]+\*, 0\)) = [^=;]+;$")
STORE = re.compile(r"M2C_FIELD\((?P<p>\w+), (?P<t>\w+) \*, (?P<o>0x[0-9A-Fa-f]+|\d+)\) = " + CAST + r"(?P<val>-?(?:0x[0-9A-Fa-f]+|\d+)(?:\.0f)?);$")


class No(Exception):
    pass


_HDR = {}


def class_headers(module, image):
    """{address of the class's vtable in this program's version: class name} of a module's headers (g6t1158)"""
    k = (module, image.version)
    if k not in _HDR:
        _HDR[k] = {}
        tag = "main" if module == "|static|" else module
        for h in glob.glob("include/**/Unk_%s_vtable_*.h" % tag, recursive=True):
            m = re.search(r"(Unk_\w+_vtable_([0-9A-F]{8}))\.h$", h)
            if m:
                a = int(m.group(2), 16)
                _HDR[k][a if module == "|static|" else image.translate(a)] = m.group(1)
    return _HDR[k]


def game_vtables(where):
    """g6t1158: the classes the game constructs in WHERE, in code order: after each alloc call, the class whose vtable
    the next 'ldr rX,[pc] .. str rX,[obj]' stores. A CRO's pool word is 0 in the file (the loader writes it), so m2c's
    draft shows 0 there; the module's relocation (also an import of another module's vtable) names the class.
    None where a construction's store cannot be resolved."""
    sys.path[:0] = [os.path.join(os.path.dirname(os.path.abspath(__file__)), ".."), os.path.dirname(os.path.abspath(__file__))]
    import config, cro, functable, match
    img, a, main = match.locate(where)
    module = img.name[:-4] if img.name.endswith(".cro") else img.name
    end = img.translate_end(functable.table()[module][main][0])
    d = match.disasm(img.bytes(a, end - a), a, False, skipdata=True)
    alloc = {match.symbol_address(n, img)[1] for n in ALLOC[3:-1].split("|")
             if (module == "code.bin") == n.startswith("sub_main_")}
    ctors = {match.symbol_address(n, img)[1] for n in ("sub_DllField_00000C20", "_ZN24Unk_main_vtable_005D47C0C1EPv")
             if (module == "code.bin") == n.startswith("_Z")}
    out, win, pool, event = [], 0, {}, False
    offs = sorted(d)
    for o in offs:
        t = d[o]
        at = o if o >= a else o + a
        c = re.match(r"bl #(0x[0-9a-f]+|\d+)$", t)
        if c and int(c.group(1), 0) in alloc:
            if win and event:
                out.append(None)
            win, pool, event = 40, {}, False
            continue
        if not win:
            continue
        win -= 1
        if c and int(c.group(1), 0) in ctors:
            event = True
        if not win and event:
            out.append(None)
        m = re.match(r"ldr (\w+), \[pc(?:, #(0x[0-9a-f]+|\d+))?\]", t)
        if m:
            pool[m.group(1)] = at + 8 + int(m.group(2) or "0", 0)
            continue
        m = re.match(r"str (\w+), \[\w+\](?:, #4)?$", t)
        if not (m and m.group(1) in pool):
            continue
        win = 0
        if not event:
            continue
        name, p = None, pool[m.group(1)]
        if module == "code.bin":
            v = img.word(p)
            name = class_headers("|static|", img).get(v)
        else:
            r = img.reloc(p)
            if r and r[0] == "here":
                name = class_headers(module, img).get(r[1])
            elif r and r[0] == "far":
                src, t_, addend = r[1]
                path = img.orig / "romfs" / ("static.crs" if src == "|static|" else src + ".cro")
                at_ = cro.Cro(path).tag(t_)
                if at_ is not None:
                    other = img if src == "|static|" else config.Image(src, img.version)
                    name = class_headers(src, other).get(at_ + addend)
        out.append(name)
    return out


def header(vt):
    """vt: 8 hex digits of a vtable address, or the class name"""
    hits = glob.glob("include/**/%s.h" % (vt if vt.startswith("Unk_") else "Unk_*_vtable_" + vt), recursive=True)
    if len(hits) != 1:
        raise No("no header class for vtable " + vt)
    path = hits[0]
    name = os.path.basename(path)[:-2]
    text = open(path).read()
    if "operator new" in text:      # its own placement new would swallow new (heap) (and twins build it that way)
        raise No("class %s has its own operator new" % name)
    parent = re.search(r"class %s : public (\w+) \{" % name, text)
    if not parent or (parent.group(1) != BASE and base_stores(parent.group(1)) is None):
        raise No("class %s: its base has no inline constructor (not the event base)" % name)
    return path, name, text


def base_stores(name):
    """g6t1158: {member: value} the inline constructor chain of an intermediate base stores; None without one"""
    hits = glob.glob("include/**/%s.h" % name, recursive=True)
    if len(hits) != 1:
        return None
    text = open(hits[0]).read()
    m = re.search(r"__forceinline %s\(void\* heap\) : (\w+)\(heap\) \{(.*)\}" % name, text)
    if not m or "operator new" in text:
        return None
    out = {} if m.group(1) == BASE else base_stores(m.group(1))
    if out is None:
        return None
    out.update(re.findall(r"(\w+) = ([^;]+);", m.group(2)))
    return out


def add_ctor(vt, size, stores):
    """the header's inline constructor: give it one, or check the one it has stores the same things"""
    path, name, text = header(vt)
    parent = re.search(r"class %s : public (\w+) \{" % name, text).group(1)
    if parent != BASE:      # g6t1158: what the base chain already stores stays there; the class adds nothing
        have = base_stores(parent)
        for o, t, v in stores:
            if have.get("m_%x" % o, have.get("m_%X" % o)) != v:
                raise No("store at 0x%X is not the base constructor's (%s)" % (o, name))
        ctor = "    __forceinline %s(void* heap) : %s(heap) {}" % (name, parent)
        if ctor not in text:
            if re.search(r"__forceinline %s\(void\* heap\)" % name, text):
                raise No("%s already has another constructor" % name)
            lines = re.sub(r"(class %s : public %s \{\npublic:\n)" % (name, parent), r"\g<1>" + ctor + "\n", text).split("\n")
            if lines[0].startswith("// typeinfer:"):
                lines[0] = HAND
            if not DRY:
                open(path, "w").write("\n".join(lines))
        return path, name
    names = {}
    for o, t, v in stores:      # an existing member keeps its name
        nm = re.search(r" (m_%X); " % o, text, re.I)
        names[o] = nm.group(1) if nm else "m_%X" % o
    body = "".join(" %s = %s;" % (names[o], v) for o, t, v in stores)
    ctor = "    __forceinline %s(void* heap) : %s(heap) {%s }" % (name, BASE, body)
    old = re.search(r"    __forceinline %s\(void\* heap\).*" % name, text)
    if old:
        if old.group(0) != ctor:
            raise No("%s already has another constructor" % name)
        return path, name
    cls = re.search(r"(class %s : public \w+ \{\npublic:\n)(.*?)(\n\};)" % name, text, re.S)
    if not cls:
        raise No("cannot parse " + path)
    members, virtuals, at = {}, [], BASE_SIZE
    for line in cls.group(2).split("\n"):
        line0 = line.split("//")[0].rstrip()
        m = re.match(r" +(\w+(?: ?\*)?) *(\w+)(?:\[(0x[0-9a-f]+|\d+)\])?;$", line0)
        if m and "virtual" not in line0:
            t, nm, n = m.groups()
            unit = 4 if "*" in t else SIZES.get(t)
            if unit is None:
                raise No("member type %s in %s" % (t, path))
            count = int(n, 0) if n else 1
            at = (at + unit - 1) // unit * unit
            members[at] = (t, nm, unit * count, bool(n), line)
            at += unit * count
        else:
            virtuals.append(line)
    for o, t, v in stores:
        if o in members and members[o][2] == SIZES[t] and not members[o][3]:
            if members[o][1] != names[o]:
                raise No("member at 0x%X is named %s" % (o, members[o][1]))
            continue
        hole = [k for k, m in members.items() if k <= o < k + m[2]]
        if hole and not members[hole[0]][3]:
            raise No("member at 0x%X has another width" % o)
        if hole:            # split the pad around the new field
            k = hole[0]
            end = k + members[k][2]
            if o + SIZES[t] > end:
                raise No("field crosses a pad at 0x%X" % o)
            del members[k]
            if o > k:
                members[k] = ("u8", "unk_%x" % k, o - k, True)
            if end > o + SIZES[t]:
                members[o + SIZES[t]] = ("u8", "unk_%x" % (o + SIZES[t]), end - o - SIZES[t], True)
        members[o] = (t, names[o], SIZES[t], False)
    decls, at = [], BASE_SIZE
    for o in sorted(members):
        t, nm, width, arr = members[o][:4]
        if o < at:
            raise No("overlapping fields in " + path)
        if o > at:
            decls.append("    u8 unk_%x[0x%x];" % (at, o - at))
        unit = 4 if "*" in t else SIZES[t]
        decls.append(members[o][4] if len(members[o]) > 4 else "    %s %s%s;" % (t, nm, "[0x%x]" % (width // unit) if arr else ""))
        at = o + width
    if (at + 3) // 4 * 4 > size:
        raise No("%s is larger than the allocation 0x%X" % (name, size))
    if (at + 3) // 4 * 4 < size:
        decls.append("    u8 unk_%x[0x%x];" % (at, size - at))
    new = cls.group(1) + "\n".join([ctor] + [x for x in virtuals if x.strip()] + decls) + cls.group(3)
    text = text[:cls.start()] + new + text[cls.end():]
    lines = text.split("\n")
    if lines[0].startswith("// typeinfer:"):
        lines[0] = HAND
    if not DRY:
        open(path, "w").write("\n".join(lines))
    return path, name


def block_end(lines, i):
    """index of the line closing the block that line i opens"""
    depth = 0
    for j in range(i, len(lines)):
        s = lines[j]
        if j == i:
            depth = 1
            continue
        depth += s.count("{") - s.count("}")
        if depth <= 0 or (s.strip().startswith("}") and depth == 1 and "else" in s):
            return j
    raise No("unbalanced")


def rewrite_one(lines, c, game=None):
    """rewrite the construction whose constructor call is at line c"""
    call = CALL.search(lines[c].strip())
    v, w, h2 = call.group("v", "w", "h2")
    i = c - 1       # the if that guards the call: the nearest line above that opens a block
    while i >= 0 and not lines[i].rstrip().endswith("{"):
        i -= 1
    guard = lines[i].strip() if i >= 0 else ""
    other, open_at = [], i
    if re.search(r"else \{$", guard):
        k = i - 1
        while k >= 0 and not re.search(r"\bif \(.*\{$", lines[k].strip()):
            k -= 1
        other = [s.strip() for s in lines[k + 1:i] if s.strip() and not s.strip().startswith("}")]
        guard, i = lines[k].strip(), k
    for s in lines[max(i - 8, 0):c]:     # g6t1158: 'a = v0;' the constructor takes a copy of the alloc result
        am = re.match(r"(?:\w+ )?%s = (?:\([\w ]+[ *]*\) *)*(\w+);$" % v, s.strip())
        if am and any(re.match(r"%s = " % am.group(1), x.strip()) and re.search(ALLOC, x) for x in lines[max(i - 8, 0):c]):
            lines = [x for x in lines]
            v, copy = am.group(1), s
            break
    else:
        copy = None
    m = ALLOCIF.search(guard)
    if m and m.group("v") == v:
        n, h, start = m.group("n"), m.group("h"), i
    else:
        if not re.search(r"if \((!\(%s == 0\)|%s != 0|%s|%s == 0|!%s)\) \{$" % ((v,) * 5), guard):
            raise No("guard: " + guard)
        a = i - 1
        while a >= 0 and not ALLOCL.search(lines[a].strip()):
            a -= 1
        am = ALLOCL.search(lines[a].strip()) if a >= 0 else None
        if not am or am.group("v") != v or i - a > 3:
            raise No("no alloc before the guard")
        n, h, start = am.group("n"), am.group("h"), a
    n = int(n, 0)
    end = block_end(lines, open_at)
    if lines[end].strip() != "}":
        raise No("block does not end plainly: " + lines[end].strip())
    body = [s.strip() for s in lines[c + 1:end] if s.strip()]
    pre = [s.strip() for s in lines[start + 1:c] if s.strip() and not s.strip().endswith("{")
           and not s.strip().startswith("}") and s.strip() not in other and s.strip() != (copy or "").strip()]
    vt, stores, names, after = None, [], {w}, []
    for s in pre:
        hm = re.match(r"(\w+) = (.*);$", s)
        if hm and hm.group(1) == h2:
            h2 = hm.group(2)
        elif not re.match(r"\w+ = " + CAST + r"0(x0)?;$", s):
            raise No("statement before the constructor: " + s)
    for s in body:
        vm, sm, cp = VT.search(s), STORE.search(s), re.match(r"(\w+) = " + CAST + r"(\w+);$", s)
        ix = re.match(r"(\w+)\[(\d+)\] = " + CAST + r"(-?\d+|0x[0-9A-Fa-f]+);$", s)
        if ix and ix.group(1) in names and int(ix.group(2)) * 4 >= BASE_SIZE and any(
                re.match(r"\s*(s32|u32|undefined4|int|uint) *\* *%s;" % ix.group(1), l) for l in lines):
            stores.append((int(ix.group(2)) * 4, "s32", ix.group(3)))
            continue
        gm = VT0.match(s) if game else None
        if gm and vt is None and (gm.group("a") or gm.group("b")) in names:
            vt = game
        elif game and re.match(r"(\w+) = (?:\([\w ]+[ *]*\) *)*\(*&?(?:data_\w+|0x[0-9A-Fa-f]+|0)\)*;$", s) and unused(lines, c, end, s.split()[0]):
            continue
        elif vm and vt is None and (vm.group("a") or vm.group("b")) in names:
            vt = vm.group("vt")
        elif sm and sm.group("p") in names and int(sm.group("o"), 0) >= BASE_SIZE and sm.group("t") in SIZES:
            stores.append((int(sm.group("o"), 0), sm.group("t"), sm.group("val")))
        elif cp and cp.group(2) in names:
            names.add(cp.group(1))
            after.append(cp.group(1))
        else:
            raise No("statement after the constructor: " + s)
    if end + 1 < len(lines) and lines[end + 1].strip() == "else {":     # g6t1158: Ghidra's trailing null branch
        k = block_end(lines, end + 1)
        if lines[k].strip() != "}":
            raise No("else block does not end plainly")
        other += [s.strip() for s in lines[end + 2:k] if s.strip()]
        end = k
    tail = []
    for s in other:
        om = re.match(r"(\w+) = " + CAST + r"(?:0x0|0);$", s)
        if om:
            if om.group(1) != w and om.group(1) not in after:
                raise No("else value " + s)
        elif s.startswith("goto "):
            tail.append(s)
        else:
            raise No("null path: " + s)
    if vt is None:
        raise No("no vtable store")
    path, name = add_ctor(vt, n, stores)
    ind = re.match(r"\s*", lines[start]).group(0)
    if len(after) == 1 and unused(lines, start - 1, end, w):     # g6t1158: the temporary only fed the result
        w, after = after[0], []
    new = ["%s%s = (__typeof__(%s))(void*)new ((Unk_main_Heap*)(%s)) %s((void*)(%s));" % (ind, w, w, h, name, h2)]
    new += ["%s%s = (__typeof__(%s))%s;" % (ind, x, x, w) for x in after]
    new += [ind + s for s in tail]
    lines[start:end + 1] = new
    return path


def unskip(lines):
    """'if (!(v != 0)) { x = 0; goto L; } ctor...; L:' is the same construction: give it the plain guarded form"""
    i = 0
    while i + 3 < len(lines):
        g = re.match(r"(\s*)if \(!\((\w+) != 0\)\) \{$", lines[i])
        a = re.match(r"\s*(\w+) = " + CAST + r"0;$", lines[i + 1]) if g else None
        t = re.match(r"\s*goto (\w+);$", lines[i + 2]) if a else None
        if t and lines[i + 3].strip() == "}" and i + 4 < len(lines) and CALL.search(lines[i + 4].strip()):
            end = next((k for k in range(i + 5, min(i + 40, len(lines))) if lines[k].strip() == t.group(1) + ":"), None)
            x = a.group(1)
            if end is not None and any(re.match(r"\s*%s = " % x, l) for l in lines[i + 4:end]):
                lines[end:end] = [g.group(1) + "}"]
                lines[i:i + 4] = ["%sif (%s != 0) {" % (g.group(1), g.group(2))]
        i += 1
    return lines


def unused(lines, c, end, var):
    """var is read nowhere outside the construction block: a temporary that only carried the vtable"""
    rest = lines[end + 1:]
    return not any(re.search(r"\b%s\b" % var, l) and not re.match(r"\s*(?:[\w]+ \**)+%s;$|\s*%s = " % (var, var), l) for l in rest)


def rewrite(text, games=None):
    lines, headers = unskip(text.split("\n")), []
    calls = sum(1 for s in lines if CALL.search(s.strip()))
    if not games or len(games) != calls or None in games:
        games = [None] * calls
    while True:
        c = next((k for k, s in enumerate(lines) if CALL.search(s.strip())), None)
        if c is None:
            break
        headers.append(rewrite_one(lines, c, games[len(headers)]))
    if not headers:
        raise No("no constructor call found")
    text = "\n".join(lines)
    inc = "".join('#include "%s"\n' % p[len("include/"):] for p in dict.fromkeys(["include/HeapNew.h"] + headers))
    last = list(re.finditer(r'^#include .*\n', text, re.M))[-1]
    return text[:last.end()] + inc + text[last.end():], headers


NEWSTMT = re.compile(r"^(?P<ind>\s*)(?P<lhs>[^=\n]*[^=!<> \n]) = (?P<cast>(?:\([^()\n]*(?:\([^()\n]*\))?[^()\n]*\) *)*)(?P<new>new ?\(.*);$")
COPY = re.compile(r"^(?P<ind>\s*)(?P<y>\w+) = (?P<cast>(?:\([^()\n]*(?:\([^()\n]*\))?[^()\n]*\) *)*)(?P<x>\w+);$")


def nullscan(out, rows):
    """judge every variant in one batch (bestof.judge compiles in parallel); write the best (aligned, words) if it beats
    the kept draft"""
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    sys.path.insert(1, os.path.dirname(sys.path[0]))
    import bestof
    best = {r["where"]: r for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t")}
    os.makedirs(out, exist_ok=True)
    batch, names = [], []
    for w in open(rows).read().split():
        text = open(best[w]["path"], errors="replace").read()
        h = re.search(r"^//! *(\S+) +(\S+)", text, re.M)
        for k, t in nullforms(text).items():
            batch.append((w, h.group(2), t))
            names.append((w, k))
    res = bestof.judge(batch, "newexpr-nullform") if batch else []
    top = {}
    for (w, k), g in zip(names, res):
        if not g or g[1] not in ("match", "match?", "differ") or not str(g[2]).isdigit():
            continue
        al = 0 if g[1] != "differ" else bestof.ALIGNED.get((g[0], bestof._key(g[4])), -1)
        if isinstance(al, int) and al >= 0:
            sc = (al, int(g[2]))
            if w not in top or sc < top[w][0]:
                top[w] = (sc, k, g[4])
    done = []
    for w in dict.fromkeys(n[0] for n in names):
        r = best[w]
        kept = (int(r["aligned"]) if r.get("aligned", "").isdigit() else 1 << 30, int(r["diffs"]) if r["diffs"].isdigit() else 1 << 30)
        sc, k, t = top.get(w, (None, None, None))
        better = sc is not None and sc < kept
        print("%s\tkept %s\tbest %s %s%s" % (w, kept, sc, k, "\tBETTER" if better else ""))
        if better:
            open("%s/%s.cpp" % (out, w.replace(":", "_")), "w").write(t)
            done.append(w)
    open(out + "/done.txt", "w").write(" ".join(done))
    print("rows %d variants %d better %d" % (len(dict.fromkeys(n[0] for n in names)), len(batch), len(done)))


def new_class(expr):
    """the class of 'new (placement) Cls(args)', or None"""
    i, depth = expr.index("("), 0
    for j in range(i, len(expr)):
        depth += {"(": 1, ")": -1}.get(expr[j], 0)
        if depth == 0:
            m = re.match(r" *((?:\w+::)*\w+)(?=\(|$)", expr[j + 1:])
            return m.group(1) if m else None


def nullforms(text):
    """g6t1184: the game's 'cmp r0,#0; moveq rN,#0; beq' with rN the result after the join comes from the result being
    normalised in the source ('p ? p : 0'); a plain 'x = new T' keeps the result in r0 and drops the moveq.
    Returns {name: text}: one variant per new-expression (and per copy of its result), plus all together."""
    lines = text.split("\n")
    edits = {}
    for i, l in enumerate(lines):
        m = NEWSTMT.match(l)
        cls = m and new_class(m.group("new"))
        if not cls:
            continue
        ind, lhs, cast, new = m.group("ind", "lhs", "cast", "new")
        decl = re.match(r"(?:[\w:]+(?: *\*)+ *|[\w:]+ +)(\w+)$", lhs.strip())
        if decl:
            edits["n%d" % i] = {i: "%s\n%sif (!%s) %s = 0;" % (l, ind, decl.group(1), decl.group(1))}
        else:
            edits["n%d" % i] = {i: "%s{ %s* made = %s; %s = made ? %smade : 0; }" % (ind, cls, new, lhs, cast)}
            edits["k%d" % i] = {i: "%s{ %s* made = %s; if (made) %s = %smade; else %s = 0; }" % (ind, cls, new, lhs, cast, lhs)}
            edits["i%d" % i] = {i: "%s{ %s* made = %s; if (!made) made = 0; %s = %smade; }" % (ind, cls, new, lhs, cast)}
        cp = COPY.match(lines[i + 1]) if i + 1 < len(lines) else None
        if cp and cp.group("x") == lhs.strip():
            y, c2, x = cp.group("y", "cast", "x")
            # the copy is the variable the game keeps: build it straight from the new-expression
            edits["p%d" % i] = {i: "%s{ %s* made = %s; if (made) %s = (__typeof__(%s))(void*)made; else %s = 0; }" % (ind, cls, new, y, y, y),
                                i + 1: "%s%s = (__typeof__(%s))%s;" % (ind, x, x, y)}
            edits["c%d" % i] = {i + 1: "%s%s = %s ? %s%s : 0;" % (ind, y, x, c2, x)}
            edits["j%d" % i] = {i + 1: "%sif (!%s) %s = 0;\n%s" % (ind, x, x, lines[i + 1])}
    groups = {}
    for k, e in edits.items():
        groups.setdefault(k[0], {}).update(e)
    for k, e in groups.items():
        if len(e) > 1:
            edits["all_" + k] = e
    if len(edits) > 24:     # a factory table with hundreds of news: only the all-together variants (783 compiles else)
        edits = {k: e for k, e in edits.items() if k.startswith("all_")}
    return {k: "\n".join(e.get(i, l) for i, l in enumerate(lines)) for k, e in edits.items()}


def main():
    if sys.argv[1] == "--nullform":
        return nullscan(sys.argv[2], sys.argv[3])
    out = sys.argv[1]
    os.makedirs(out, exist_ok=True)
    best = {r["where"]: r for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t")}
    done, why = [], {}
    for w in open(sys.argv[2]).read().split():
        try:
            new, _ = rewrite(open(best[w]["path"], errors="replace").read(), game_vtables(w))
            open("%s/%s.cpp" % (out, w.replace(":", "_")), "w").write(new)
            done.append(w)
        except No as e:
            why.setdefault(str(e)[:70], []).append(w)
    open(out + "/done.txt", "w").write(" ".join(done))
    print("rewritten", len(done), "refused", sum(map(len, why.values())))
    for k, v in sorted(why.items(), key=lambda x: -len(x[1]))[:25]:
        print("  %d %s  (%s)" % (len(v), k, v[0]))


if __name__ == "__main__":
    main()
