"""Our known types for Ghidra (tools/g6/ghidra_run.py --typed): class layouts from include/ and this-pointer classes.

    python3 -I tools/g6/ghidra_types.py [--show NAME]      # build/refresh the cache, print counts (or one struct)

Layouts: one host clang TU including every header of include/ (--target=arm-none-eabi, the armcc ILP32 model),
-fdump-record-layouts-complete, parsed into structs whose fields are the class's own members plus those of its bases
(flattened: C++ names them the same way), member objects as nested structs. Field types are only a size hint for
Ghidra (u1/u2/u4/u8, f4/f8, p = pointer, p:S = pointer to struct S, S:S = struct S, a:N:T = array, x:N = bytes);
the C++ the drafts become uses the real header. Cached by the headers' hash in $G6_ROOT/cache/ghidra/_types/.
this-classes: config/<v>/functions.csv class (vtable owner) and ctors.csv class, kept when the class has a layout.
Types file per program (read by ghidra/G6Drafts.java):
  struct <ghidra name> <size>      field <ghidra name> <offset> <field name> <type>      this <addr hex> <ghidra name> <key>
and per function a key (hash of its class's closure) so only functions whose this-type changed are decompiled again."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import csv
import hashlib
import json
import os
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import ramdir  # noqa: E402  first: .pyc files to RAM
import ledger  # noqa: E402
import config
import ctorthis
import timing

TYPES = Path(f"{_G6_ROOT}/cache/ghidra/_types")
VERSION = "as-rev2"
PRIM = {"u8": 1, "s8": 1, "char": 1, "signed char": 1, "unsigned char": 1, "bool": 1, "BOOL": 4,
        "u16": 2, "s16": 2, "short": 2, "unsigned short": 2, "wchar_t": 4, "char16_t": 2,
        "u32": 4, "s32": 4, "int": 4, "unsigned int": 4, "long": 4, "unsigned long": 4, "size_t": 4, "uintptr_t": 4,
        "u64": 8, "s64": 8, "long long": 8, "unsigned long long": 8, "f32": 4, "float": 4, "f64": 8, "double": 8,
        "vu8": 1, "vu16": 2, "vu32": 4, "vs32": 4}
FLOATS = {"f32", "float", "f64", "double"}
SIGNED = {"s8", "signed char", "s16", "short", "s32", "int", "long", "s64", "long long", "BOOL", "vs32"}
REC = re.compile(r"\*\*\* Dumping AST Record Layout\n(.*?)(?=\n\*\*\* Dumping|\Z)", re.S)
LINE = re.compile(r"^\s*(\d+)(:\d+-\d+)? \|( +)(.*)$")


def gname(cxx):
    return re.sub(r"[^A-Za-z0-9_]", "_", cxx.replace("::", "__")).strip("_")


LAYOUT_VERSION = "v4"      # v4: float descs formatted (v3: signed/char/bool, pointer targets)


def cache_path(kind, key):
    """g6t143: caches are named by version AND header hash (layouts.v4.<key12>.json): an older tool that still writes
    its own name or an older version cannot poison this one, and worktrees with different headers do not fight.
    Content is deterministic per name; a reader that meets a half-written file rebuilds."""
    return ramdir.cache(TYPES / ("%s.%s.%s.json" % (kind, LAYOUT_VERSION, key[:12])))      # g6t1452: 6 MB per header state, about 1 s to make


def headers():
    return sorted(p for p in (config.ROOT / "include").rglob("*.h"))


def dump(heads):
    text = "".join('#include "%s"\n' % p.relative_to(config.ROOT / "include") for p in heads)
    tu = ramdir.cache(TYPES / ("all_headers_%s.cpp" % hashlib.sha1(text.encode()).hexdigest()[:12]))      # content-addressed: no shared file to race on
    if not tu.exists() or tu.read_text() != text:
        tu.write_text(text)
    r = subprocess.run(["clang++", "--target=arm-none-eabi", "-mfloat-abi=soft", "-std=gnu++98", "-fsyntax-only", "-w",
                        "-ferror-limit=0", "-Xclang", "-fdump-record-layouts-complete", "-I", "include", "-include",
                        "types.h", "-DGAME_VERSION=0", "-D__packed=__attribute__((packed))", "-D__softfp=", str(tu)],
                       capture_output=True, text=True, cwd=config.ROOT)
    return r.stdout


def type_desc(t, structs):
    """(desc, size or None) of a clang type spelling."""
    t = re.sub(r"\b(?:const|volatile|struct|class|union|enum)\b", "", t).strip()
    t = re.sub(r"\s+", " ", t)
    m = re.match(r"^(.*?)\s*\[(\d+)\]$", t)
    if m:
        d, sz = type_desc(m.group(1), structs)
        n = int(m.group(2))
        return ("a:%d:%s" % (n, d), sz * n) if d != "x" and sz else ("x", None)
    if t.endswith("*") or "(*)" in t or t.endswith("&"):
        base = t.rstrip("*& ").strip()
        if t.count("*") + t.count("&") == 1 and base in structs:
            return "p:" + gname(base), 4
        if t.count("*") + t.count("&") == 1 and "(" not in t:
            d, _ = type_desc(base, structs)
            if d != "x" and not d.startswith("a:"):
                return "p:" + d, 4
        return "p", 4
    if t in PRIM:
        return ("f" if t in FLOATS else "c" if t == "char" else "b" if t == "bool" else "s" if t in SIGNED else "u") \
            + str(PRIM[t]), PRIM[t]
    if t in structs:
        return "S:" + gname(t), structs[t]["size"] if isinstance(structs[t], dict) else structs[t][0]
    return "x", None


def parse(text):
    """{cxx name: (size, [(offset, field name, clang type)])}: own and base members, member objects whole."""
    out = {}
    for blk in REC.findall(text):
        lines = blk.splitlines()
        head = re.match(r"\s*\d+ \| (?:struct|class|union) (.*)$", lines[0]) if lines else None
        if not head or "(anonymous" in head.group(1) or head.group(1).startswith(("std::", "__")) or head.group(1) in out:
            continue
        sz = re.search(r"sizeof=(\d+)", blk)
        fields, stack = [], []          # stack[d]: the row at depth d is a base (its members are flattened)
        for l in lines[1:]:
            m = LINE.match(l)
            if not m:
                continue
            off, depth, bit, decl = int(m.group(1)), (len(m.group(3)) - 1) // 2, bool(m.group(2)), m.group(4)
            stack = stack[:depth]
            isbase = decl.endswith(("(base)", "(primary base)", "(virtual base)"))
            visible = all(stack[1:depth])
            stack += [False] * (depth - len(stack)) + [isbase]
            if not visible or isbase or bit:
                continue
            if decl.endswith("vtable pointer)"):
                fields.append((off, "__vptr", "void *"))
                continue
            f = re.match(r"^(.*?[\w\]\*>&)])\s*(\w+)$", decl)
            if f:
                t = f.group(1)
                am = re.match(r"^(.*?)\[(\d+)\]$", t)      # clang spells arrays "u8[48] m"
                fields.append((off, f.group(2), t if not am else "%s [%s]" % (am.group(1), am.group(2))))
        out[head.group(1)] = (int(sz.group(1)) if sz else 0, fields)
    return out


def build(force=False):
    global _built
    if _built is not None and not force:
        return _built
    _built = _build(force)
    return _built


def _build(force=False):
    t0 = time.time()
    heads = headers()
    key = hashlib.sha1(LAYOUT_VERSION.encode() + b"".join(p.read_bytes() for p in heads)).hexdigest()
    TYPES.mkdir(parents=True, exist_ok=True)
    cache = cache_path("layouts", key)
    try:
        c = json.loads(cache.read_text())
        if c["key"] == key and not force:
            return c["structs"], c["where"]
    except (OSError, ValueError, KeyError):
        pass
    lay = parse(dump(heads))
    where = {}
    for p in heads:
        for m in re.finditer(r"^(?:struct|class|union) (\w+)\b[^;]*$", p.read_text(errors="replace"), re.M):
            where.setdefault(m.group(1), str(p.relative_to(config.ROOT / "include")))
        for m in re.finditer(r"^\s*[A-Z][A-Z0-9_]*\((\w+)[,)]", p.read_text(errors="replace"), re.M):
            where.setdefault(m.group(1), str(p.relative_to(config.ROOT / "include")))      # macro-made classes
    structs = {}
    for name, (size, fields) in lay.items():
        out = []
        for i, (off, fname, t) in enumerate(fields):
            d, sz = type_desc(t, lay)
            if d == "x" or not sz:
                nxt = min([o for o, _, _ in fields[i + 1:] if o > off] + [size])
                sz = nxt - off
                d = "x:%d" % sz if sz > 0 else None
            if d and off + sz <= size:
                out.append((off, fname, d))
        short = name.rpartition("::")[2]
        structs[name] = {"g": gname(name), "size": size, "fields": out,
                         "header": where.get(short) if "<" not in name else None}
    ledger.atomic(cache, json.dumps({"key": key, "structs": structs, "where": where}).encode())
    timing.log("ghidra_types", time.time() - t0, 0, len(structs), "layouts")
    return structs, where


def closure(by_g, g, seen):
    if g in seen or g not in by_g:
        return
    seen.add(g)
    for _, _, d in by_g[g]["fields"]:
        for ref in re.findall(r"[pS]:(\w+)", d):
            closure(by_g, ref, seen)


_this = None


def this_classes():
    """{(module, start): class} of vtable owners and ctors (read once per process)."""
    global _this
    if _this is not None:
        return _this
    out = _this = {}
    root = config.ROOT / "config" / VERSION
    fac = ctorthis.factories() if VERSION == "as-rev2" else set()   # g6t493: factory rows are not constructors (r0 is not this)
    no, tab, G = _nameorder()
    for r in csv.DictReader(open(root / "ctors.csv", encoding="utf-8")):
        k = (r["module"], int(r["function"], 16))
        if r["kind"] == "ctor" and k in fac:
            continue
        # g6t771: a vtable store inside another class's name block is an inlined constructor, not this function's class
        if r["kind"] == "ctor" and no and no.allows(tab.get(k), G, r["class"]) is False:
            NAMEORDER_STATS["ctor seed dropped (foreign name block)"] += 1
            continue
        out[k] = r["class"]
    for r in csv.DictReader(open(root / "functions.csv", encoding="utf-8")):
        if r["class"]:
            out.setdefault((r["module"], int(r["start"], 16)), r["class"])
    # g6t108: whole-program inferred this (arg 0) of non-virtual methods (typeinfer, committed json: no analysis run)
    for k, v in typeinfer_params().items():
        if "0" in v:
            m, _, a = k.rpartition(":")
            out.setdefault((m, int(a, 16)), v["0"])
    # g6t771: a function bracketed by two functions of class X in the image's name order (nameorder.py) is X::something:
    # X is its this-class unless the seed already allows it (X itself or a class nested in X); this replaces blob
    # layouts (Unk_*_this_*/flow_*), ancestors/descendants and unrelated classes, and types unseeded non-virtuals
    if no:
        for k, br in tab.items():
            if br[0] != "class" or not br[6]:
                continue
            cur = out.get(k)
            if cur is None:
                NAMEORDER_STATS["this added"] += 1
            elif no.allows(br, G, cur) is False:
                NAMEORDER_STATS["this replaced: " + ("blob" if cur not in G else "named")] += 1
            else:
                continue
            out[k] = br[6]
    return out


NAMEORDER_STATS = collections.Counter()


def _nameorder():
    """(nameorder module, bracket table, classgraph) for as-rev2; (None, {}, {}) when off (G6_NAMEORDER=0) or missing"""
    if VERSION != "as-rev2" or os.environ.get("G6_NAMEORDER", "1") == "0":
        return None, {}, {}
    try:
        import nameorder
        return nameorder, nameorder.table(VERSION), json.loads((config.ROOT / "config" / "g6" / "classgraph.json").read_text())
    except (ImportError, OSError, ValueError):
        return None, {}, {}


_tparams = None


def typeinfer_params():
    """{"module:START": {"0".."3": class}} of config/g6/typeinfer_params.json (typeinfer.py --write), read once."""
    global _tparams
    if _tparams is None:
        try:
            _tparams = json.loads((config.ROOT / "config" / "g6" / "typeinfer_params.json").read_text())
        except (OSError, ValueError):
            _tparams = {}
        # g6t244: + typelink.py's classes (argument pass-through in our sources joined to typeinfer/vtable/ctor seeds);
        # typeinfer's own entry wins where both name one
        try:
            for k, v in json.loads((config.ROOT / "config" / "g6" / "typelink_params.json").read_text()).items():
                d = _tparams.setdefault(k, {})
                for i, c in v.items(): d.setdefault(i, c)
        except (OSError, ValueError):
            pass
        # g6t276: + thisflow.py's classes of unseeded this-pointer flow groups, one file per module; the above win
        # g6t273: then draftflow.py's per-area classes (Ghidra drafts' argument flow / vtable stores), last
        for p in [q for sub in ("thisflow", "draftflow") for q in sorted((config.ROOT / "config" / "g6" / sub).glob("*.json"))]:
            try:
                for k, v in json.loads(p.read_text()).items():
                    d = _tparams.setdefault(k, {})
                    for i, c in v.items(): d.setdefault(i, c)
            except (OSError, ValueError):
                pass
        # g6t422: + classmap.py's named classes from the drafts' call graph (new args only), then its promotions
        # (a placeholder seed whose call evidence names one class with high confidence: replaced). G6_CLASSMAP=0: off
        # g6t836: + layoutunify.py's cluster classes (g6t833; rev2 keys like typeinfer's), new args only. G6_LAYOUTUNIFY=0: off
        # g6t956: + objtype.py --callers's caller-voted parameter classes (objtype.py --callers --dump-rev2), new args only
        if os.environ.get("G6_OBJTYPE_PARAMS", "0") != "0":
            try:
                for k, v in json.loads((config.ROOT / "config" / "g6" / "objtype_params.json").read_text()).items():
                    d = _tparams.setdefault(k, {})
                    for i, c in v.items(): d.setdefault(i, c)
            except (OSError, ValueError):
                pass
        if os.environ.get("G6_LAYOUTUNIFY", "0") != "0":    # measured neutral on 300 (2 better, 4 worse, 0 new bests): opt-in
            try:
                for k, v in json.loads((config.ROOT / "config" / "g6" / "layoutunify.json").read_text()).items():
                    d = _tparams.setdefault(k, {})
                    for i, c in v.items(): d.setdefault(i, c)
            except (OSError, ValueError):
                pass
        if os.environ.get("G6_CLASSMAP", "1") != "0":
            for name, over in (("classmap_params.json", False), ("classmap_promote.json", True)):
                try:
                    for k, v in json.loads((config.ROOT / "config" / "g6" / name).read_text()).items():
                        d = _tparams.setdefault(k, {})
                        for i, c in v.items():
                            if over: d[i] = c
                            else: d.setdefault(i, c)
                except (OSError, ValueError):
                    pass
        # g6t879: minus the guesses the game's layout refutes (object accessed past sizeof of the guessed class)
        try:
            veto = json.loads((config.ROOT / "config" / "g6" / "layout_veto.json").read_text())
        except (OSError, ValueError):
            veto = {}
        for k, v in veto.items():
            d = _tparams.get(k)
            if d:
                for i, cs in v.items():
                    if d.get(i) in cs: del d[i]
                if not d: del _tparams[k]
    return _tparams


_by_g = {}
_built = None
_vtx = {}


def vtable_types(structs, by_g):
    """{class ghidra name: (lines, {vptr offset: vtable struct name}, refs)}: per polymorphic class a struct per
    vtable group (<G>__vtbl, a secondary base's <G>__vtbl_<offset hex>) of pointers to function definitions
    (<vtbl>__<method>: return and parameters as declared, this first: p:<G> for the primary, p for a secondary)."""
    if id(structs) in _vtx:
        return _vtx[id(structs)]
    vt = vtables()
    out = {}
    for c, groups in vt.items():
        if c not in structs:
            continue
        g = structs[c]["g"]
        lines, at, refs = [], {}, set()
        for top, slots in groups:
            v = g + ("__vtbl" if top == 0 else "__vtbl_%X" % top)
            at[top] = v
            lines.append("struct\t%s\t%d" % (v, 4 * len(slots)))
            seen = {}
            for slot, meth, ret, params in slots:
                fname = gname(meth) if meth else "slot%d" % slot
                if fname in seen:
                    fname = "%s_%d" % (fname, slot)
                seen[fname] = 1
                r, ps = sig_descs(ret, params, structs) if meth not in ("dtor", "dtor_deleting") else ("v", [])
                if meth == "dtor_deleting":
                    r = "p:" + g if top == 0 else "p"
                this = "p:" + g if top == 0 else "p"
                fd = "%s__%s" % (v, fname)
                lines.append("fdef\t%s\t%s\t%s" % (fd, r, "\t".join([this + "=this"] + ["%s=a%d" % (d, k + 1) for k, d in enumerate(ps)])))
                lines.append("field\t%s\t%d\t%s\tF:%s" % (v, 4 * slot, fname, fd))
                for d in [r] + ps:
                    refs.update(re.findall(r"[pS]:(\w+)", d))
        out[g] = (lines, at, refs)
    _vtx[id(structs)] = out
    return out


def program_types(mod, starts=None, extra_refs=()):
    """(types file lines, {start: key}) for one program; starts limits the this lines; extra_refs: more struct
    names (ghidra) whose layouts are wanted (prototypes, data)."""
    structs, _ = build()
    by_g = _by_g.get(id(structs)) or _by_g.setdefault(id(structs), {s["g"]: s for s in structs.values()})
    vtx = vtable_types(structs, by_g)
    cls = {k[1]: c for k, c in this_classes().items() if k[0] == mod and c in structs and structs[c]["fields"]}
    if starts is not None:
        cls = {a: c for a, c in cls.items() if a in starts}
    # g6t110: typeinfer's classes of arguments 1-3 (config/g6/typeinfer_params.json): {start: {index: class}}
    # Measured on 2000 drafts: typed args turn 49 more drafts into autoport "vtable slot read" refusals and win nothing
    # (near 189 vs 189, match 14 vs 15).  g6t253 re-measured with 1,190 typed protos + typelink params, 600 random
    # unmatched functions with typed args 1-3 (autoport --typed): match 24 -> 43 (20 only with args, 1 only without),
    # near (<=2 words) 19 -> 25, 1,440 words closer vs 343 further; but more unconverted/error drafts (206 -> 288).
    # So they are ON by default now; G6_ARGS=0 turns them off.
    args = {}
    for k, v in (typeinfer_params().items() if os.environ.get("G6_ARGS", "1") != "0" else ()):
        m, _, a = k.rpartition(":")
        if m != mod or (starts is not None and int(a, 16) not in starts):
            continue
        for i, c in v.items():
            if i != "0" and c in structs and structs[c]["fields"]:
                args.setdefault(int(a, 16), {})[int(i)] = c

    def close(g, seen):
        todo = [g]
        while todo:
            x = todo.pop()
            if x in seen or x not in by_g:
                continue
            seen.add(x)
            todo += [r for _, _, d in by_g[x]["fields"] for r in re.findall(r"[pS]:(\w+)", d)]
            todo += list(vtx.get(x, ((), {}, ()))[2])

    need, keys, memo = set(), {}, {}
    for a, c in cls.items():
        g = structs[c]["g"]
        if g not in memo:
            seen = set()
            close(g, seen)
            memo[g] = (seen, hashlib.sha1(json.dumps([[by_g[x], vtx.get(x, ((),))[0]] for x in sorted(seen)])
                                          .encode()).hexdigest()[:16])
        need |= memo[g][0]
        keys[a] = memo[g][1]
    for a, d in args.items():
        ks = []
        for i, c in sorted(d.items()):
            g = structs[c]["g"]
            if g not in memo:
                seen = set()
                close(g, seen)
                memo[g] = (seen, hashlib.sha1(json.dumps([[by_g[x], vtx.get(x, ((),))[0]] for x in sorted(seen)])
                                              .encode()).hexdigest()[:16])
            need |= memo[g][0]
            ks.append("%d%s" % (i, memo[g][1]))
        keys[a] = hashlib.sha1((keys.get(a, "") + "".join(ks)).encode()).hexdigest()[:16]
    for g in extra_refs:
        close(g, need)
    lines, tail = [], []
    for g in sorted(need):
        s = by_g[g]
        lines.append("struct\t%s\t%d" % (g, s["size"]))
        vl, at, _ = vtx.get(g, ((), {}, ()))
        lines += [l for l in vl if l.startswith("struct")]
        tail += [l for l in vl if not l.startswith("struct")]
        for o, n, d in s["fields"]:
            if n == "__vptr":
                n, d = ("vtbl" if o == 0 else "vtbl_%X" % o), ("p:" + at[o] if o in at else d)
            lines.append("field\t%s\t%d\t%s\t%s" % (g, o, n, d))
    lines += tail
    lines += ["this\t%X\t%s\t%s" % (a, structs[c]["g"], keys[a]) for a, c in sorted(cls.items())]
    lines += ["arg\t%X\t%d\t%s\t%s" % (a, i, structs[c]["g"], keys[a]) for a, d in sorted(args.items())
              for i, c in sorted(d.items())]
    return lines, keys


# ---- virtual tables (clang's Itanium layout of each polymorphic class, slots with their declared prototypes)
VTX = re.compile(r"^Vtable for '(G6vt_\d+)' \(\d+ entries\)\.$")
ENTRY = re.compile(r"^\s*(\d+) \| (.*)$")
CLANG = ["clang++", "--target=arm-none-eabi", "-mfloat-abi=soft", "-std=gnu++98", "-w", "-ferror-limit=0",
         "-Xclang", "-fdump-vtable-layouts", "-S", "-emit-llvm", "-o", "/dev/null", "-I", "include", "-include",
         "types.h", "-DGAME_VERSION=0", "-D__packed=__attribute__((packed))", "-D__softfp="]


def split_params(t):
    out, depth, cur = [], 0, ""
    for ch in t:
        if ch in "(<[":
            depth += 1
        elif ch in ")>]":
            depth -= 1
        if ch == "," and depth == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip() and cur.strip() != "void":
        out.append(cur.strip())
    return out


TYPEWORDS = {"int", "char", "short", "long", "signed", "unsigned", "float", "double", "bool", "void", "const"}


def param_type(p, structs):
    """(type text, name) of a parameter declaration (the name may be missing)."""
    p = re.sub(r"\s*=.*$", "", p).strip()
    m = re.match(r"^(.*?[\s\*&])(\w+)\s*(\[[^\]]*\])?$", p)
    if m and m.group(1).strip() and m.group(2) not in TYPEWORDS and m.group(2) not in PRIM \
            and m.group(2) not in structs and m.group(1).strip() not in ("const", "unsigned", "signed"):
        return m.group(1).strip() + (" *" if m.group(3) else ""), m.group(2)
    return p, None


def sig_descs(ret, params, structs):
    r = "v" if ret.strip() in ("", "void") else type_desc(ret, structs)[0]
    ps = [type_desc(param_type(p, structs)[0], structs)[0] for p in split_params(params)]
    fix = lambda d: "p" if d.startswith("p:") and d[2:3] == "x" else ("u4" if d == "x" or d.startswith("a:") else d)
    return fix(r) if r != "v" else r, [fix(d) for d in ps]


def parse_vtables(text, names):
    """{class: [(top, [(slot, method, ret, params text)])]} from clang's dump (G6vt_<i> stubs, names[i] = class)."""
    out = {}
    lines = text.splitlines()
    i = 0
    while i < len(lines):
        m = VTX.match(lines[i])
        i += 1
        if not m:
            continue
        cls = names[int(m.group(1)[5:])]
        groups, cur = [], None
        while i < len(lines) and lines[i].strip():
            e = ENTRY.match(lines[i])
            i += 1
            if not e:
                continue
            txt = e.group(2)
            o = re.match(r"offset_to_top \((-?\d+)\)", txt)
            if o:
                cur = [-int(o.group(1)), []]
                groups.append(cur)
                continue
            if cur is None or txt.endswith(" RTTI") or txt.startswith(("vcall_offset", "vbase_offset")):
                continue
            slot = len(cur[1])
            d = re.match(r"^G6vt_\d+::~G6vt_\d+\(\) \[(complete|deleting)\]", txt)
            if d:
                cur[1].append((slot, "dtor" if d.group(1) == "complete" else "dtor_deleting", "", ""))
                continue
            if "g6_key" in txt:
                continue
            txt = re.sub(r"\s*\[(pure|complete|deleting|deleted)\]\s*$", "", txt)
            f = re.match(r"^(.*?)\s*((?:[\w<>]+::)+)(~?\w+|operator\s*\S+?)\((.*)\)(?: const)?$", txt)
            if f:
                cur[1].append((slot, "dtor" if f.group(3).startswith("~") else f.group(3), f.group(1), f.group(4)))
            else:
                cur[1].append((slot, "slot%d" % slot, "", ""))
        out[cls] = [(t, s) for t, s in groups]
    return out


def _vt_header(job):
    i0, inc, classes = job
    src = "".join('#include "%s"\n' % h for h in inc)
    src += "".join("struct G6vt_%d : %s { virtual void g6_key(); };\nvoid G6vt_%d::g6_key() {}\n" % (i0 + k, c, i0 + k)
                   for k, c in enumerate(classes))
    r = subprocess.run(CLANG + ["-x", "c++", "-"], input=src, capture_output=True, text=True, cwd=config.ROOT)
    return r.stdout, r.returncode


def layouts_key():
    return hashlib.sha1(LAYOUT_VERSION.encode() + b"".join(p.read_bytes() for p in headers())).hexdigest()


def vtables(force=False):
    """{class: [(top, [(slot, method, ret, params)])]}: the vtable groups (primary first, then secondary bases at
    their offset) of every class of include/ with a vtable pointer. One clang TU per header (they do not all compile
    together), parallel; cached by the headers' hash."""
    from concurrent.futures import ThreadPoolExecutor
    structs, _ = build()
    key = layouts_key()
    cache = cache_path("vtables", key)
    try:
        c = json.loads(cache.read_text())
        if c["key"] == key and not force:
            return c["vt"]
    except (OSError, ValueError, KeyError):
        pass
    t0 = time.time()
    by_h = {}
    for n, s in structs.items():
        if s["header"] and "<" not in n and any(f[1] == "__vptr" for f in s["fields"]):
            by_h.setdefault(s["header"], []).append(n)
    names, jobs = [], []
    for h, cl in sorted(by_h.items()):
        jobs.append((len(names), [h], cl))
        names += cl
    vt, bad = {}, 0
    with ThreadPoolExecutor(16) as ex:
        for out, rc in ex.map(_vt_header, jobs):
            bad += rc != 0
            vt.update(parse_vtables(out, names))
    ledger.atomic(cache, json.dumps({"key": key, "vt": vt}).encode())
    timing.log("ghidra_vtables", time.time() - t0, 0, len(vt), "%d headers, %d failed" % (len(jobs), bad))
    return vt


# ---- prototypes of matched functions (from their source definitions) and typed data (externs) for Ghidra
DEF = re.compile(r"^\s*((?:[\w:<>,\*&~]+[ \t\*&]+)*?)((?:[\w<>]+::)*~?\w+)\s*\(([^)]*(?:\([^)]*\)[^)]*)*)\)\s*(?:const)?\s*$")


def demangle(names):
    names = [n for n in names if n.startswith("_Z")]
    if not names:
        return {}
    r = subprocess.run(["c++filt"], input="\n".join(names) + "\n", capture_output=True, text=True)
    return dict(zip(names, r.stdout.splitlines()))


def _proto_of(text, name, structs, where):
    """(ret desc, [desc=name]) of the definition of name in a source text, or None."""
    short = re.sub(r"\(.*$", "", name).rpartition("::")[2]
    for m in re.finditer(r"(?m)^[^\n;{}#/]*\b%s\s*\(" % re.escape(short), text):
        end = text.find("{", m.start())
        semi = text.find(";", m.start())
        if end < 0 or (0 <= semi < end):
            continue
        d = DEF.match(" ".join(text[m.start():end].split()))
        if not d:
            continue
        ret, qual, params = d.group(1).strip(), d.group(2), d.group(3)
        ret = re.sub(r"\b(?:static|inline|extern|virtual|__forceinline|__inline)\b|\"C\"", "", ret).strip()
        cls = qual.rpartition("::")[0]
        out = []
        if cls and (cls in structs or cls.rpartition("::")[2] in where):
            hdr = structs.get(cls, {}).get("header") or where.get(cls.rpartition("::")[2])
            htext = (config.ROOT / "include" / hdr).read_text(errors="replace") if hdr else ""
            if not re.search(r"\bstatic\b[^;{}]*\b%s\s*\(" % re.escape(qual.rpartition("::")[2]), htext):
                out.append(("p:" + gname(cls) if cls in structs else "p") + "=this")
        r, ps = sig_descs(ret if not qual.rpartition("::")[2].startswith("~") else "", params, structs)
        names = [param_type(p, structs)[1] or "p%d" % k for k, p in enumerate(split_params(params))]
        return r, out + ["%s=%s" % (dd, nm) for dd, nm in zip(ps, names)]
    return None


_protos = None


def protos(mod):
    """{rev2 start: "ret<TAB>desc=name..."} of the program's matched functions whose definition parses (every
    program's at the first call of a process)."""
    global _protos
    if _protos is None:
        t0 = time.time()
        _protos = _all_protos()
        timing.log("ghidra_protos", time.time() - t0, 0, sum(len(v) for v in _protos.values()), "matched prototypes")
    return _protos.get(mod, {})


def _all_protos():
    structs, where = build()
    rows = list(csv.DictReader(open(config.ROOT / "config" / VERSION / "matched.csv", encoding="utf-8")))
    start_of = {}
    for r in csv.DictReader(open(config.ROOT / "config" / VERSION / "functions.csv", encoding="utf-8")):
        start_of.setdefault((r["module"], int(r["main"] or r["start"], 16)), int(r["start"], 16))
    dem = demangle([r["symbol"] for r in rows])
    texts, out = {}, {}
    for r in rows:
        mod = r["where"].rpartition(":")[0] or "code.bin"
        a = start_of.get((mod, int(r["where"].rpartition(":")[2], 16)))
        if a is None or not r["source"]:
            continue
        if r["source"] not in texts:
            try:
                texts[r["source"]] = (config.ROOT / r["source"]).read_text(errors="replace")
            except OSError:
                texts[r["source"]] = ""
        p = _proto_of(texts[r["source"]], dem.get(r["symbol"], r["symbol"]), structs, where)
        if p:
            out.setdefault(mod, {})[a] = "\t".join([p[0]] + p[1])
    return out


_cprotos = None
CP_INT = os.environ.get("G6_CPROTO_INT", "u4")    # g6t836: a parameter with no type evidence: uint (x = undefined4)
CP_RET = os.environ.get("G6_CPROTO_RET", "x")     # an unknown return: "x" undefined4, "?" Ghidra's undefined
CP_USE = os.environ.get("G6_CPROTO_USE", "0") != "0"   # 1: variadic lower bound when the callee reads fewer
CP_SCOPE = os.environ.get("G6_CPROTO_SCOPE", "all")
CP_VARIADIC = set()                               # (module, start) whose cproto is a lower bound (applied variadic)


def callee_protos(mod):
    """g6t836: {rev2 start: "ret<TAB>desc=name..."} of the program's functions WITHOUT a matched source head, from
    the evidence the m2c side already uses (calleeproto.py): the shared headers' declarations (protos.py: include/proto,
    Assert.h), else config/g6/paramcount.json (armcc gives every parameter its register by position, so the count is
    the game's, used or not; 64-bit "wide" parameters u8), config/g6/ptrparams.json (pointer parameters: p),
    config/g6/vfp_callees.tsv (float parameters every call site agrees on, s0 read after every call: f4 return) and
    the return width of the call sites (paramcount ret2/retuse: u8 / int / void when no site reads r0).  Applied
    as "cproto" lines (not variadic: callers then pass exactly count arguments, as the game's code does).
    G6_CPROTO=1: on (default off).  g6t836 300-row sample vs best.tsv (cache/g6t836): the live drafts' autoport gives 1 closer
    row; this variant (u4 params, undefined4 unknown return, fixed count) 15 rows closer in words, 2 new MATCHes and 3
    aligned-closer (bestof keeps by aligned), while the average draft is worse (+425 words over 268 rows): a variant
    run into its own cache, never the live ghidra_typed."""
    global _cprotos
    if os.environ.get("G6_CPROTO", "0") == "0":     # opt-in: a VARIANT run (see CP_* below), not the live drafts
        return {}
    if _cprotos is None:
        t0 = time.time()
        _cprotos = _all_cprotos()
        timing.log("ghidra_cprotos", time.time() - t0, 0, sum(len(v) for v in _cprotos.values()), "callee prototypes")
    return _cprotos.get(mod, {})


def _all_cprotos():
    structs, _ = build()
    root = config.ROOT / "config" / "g6"
    try:
        pc = json.loads((root / "paramcount.json").read_text())
    except (OSError, ValueError):
        pc = {}
    try:
        pp = json.loads((root / "ptrparams.json").read_text())
    except (OSError, ValueError):
        pp = {}
    vfp = {}
    try:
        for r in csv.DictReader(open(root / "vfp_callees.tsv", encoding="utf-8"), delimiter="\t"):
            m, _, a = r["where"].rpartition(":")
            vfp[(m, int(a, 16))] = (int(r["nfloat"] or 0), r["float_return"] not in ("", "0"))
    except (OSError, KeyError, ValueError):
        pass
    try:
        import protos as _protos_mod
        real = _protos_mod.table()
    except Exception:
        real = {}
    out = {}
    for r in csv.DictReader(open(config.ROOT / "config" / VERSION / "functions.csv", encoding="utf-8")):
        mod, start = r["module"], int(r["start"], 16)
        main = int(r["main"] or r["start"], 16)
        sub = "sub_%s_%08X" % (mod.replace("code.bin", "main"), main)
        e = real.get(sub)
        if e:
            ret, ps = sig_descs(e[0], ", ".join(e[1]), structs)
            names = [param_type(p, structs)[1] or "p%d" % k for k, p in enumerate(e[1])]
            out.setdefault(mod, {})[start] = "\t".join([ret] + ["%s=%s" % (d, n) for d, n in zip(ps, names)])
            continue
        v = pc.get("%s:%X" % (mod, main))
        if not v or v.get("src") == "matched" or v.get("vararg"):
            continue
        # g6t836 A/B: a work-scope function is drafted itself, and a locked count-only prototype took Ghidra's own
        # parameter typing from its body (undefined4 *param_1 -> undefined4 param_1); G6_CPROTO_SCOPE=nonwork: only
        # callees outside the work scope (SDK / nn:: etc., never drafted for the port) get the evidence prototype
        if CP_SCOPE == "nonwork":
            import workscope
            if workscope.is_work_class(workscope.scope_class((mod, start))):
                continue
        n = int(v.get("count", 0))
        # g6t836 A/B: a call-site count the callee's own reads do not reach is often a caller with stray r2/r3 (Ghidra
        # then prints extraout_rN args): fixed arity only when the callee reads them all, else variadic from its reads
        if CP_USE and "use" in v and v["use"] < n:
            n = int(v["use"])
            CP_VARIADIC.add((mod, start))
        wide, ptr = set(v.get("wide", ())), set(pp.get(sub, ()))
        ds = ["u8" if i in wide else ("p" if i in ptr else CP_INT) for i in range(n)]
        nf, fret = vfp.get((mod, main), (0, False))
        if os.environ.get("G6_PROTOFUSE", "1") != "0":
            # g6t894: the callee's own s-register reads (fparams) too: a site scan that stopped short is a lower bound
            import protofuse
            nf = max(nf, protofuse.nfloat("%s:%X" % (mod, main))[0])
        ds += ["f4"] * nf
        sites, ret2, ru = v.get("sites", 0), v.get("ret2", 0), v.get("retuse", 0)
        if fret:
            ret = "f4"
        elif sites and ret2 >= 2 and ret2 * 4 >= sites:
            ret = "u8"
        elif sites >= 3 and ru == 0:
            ret = "v"
        elif ru:
            ret = "u4"
        else:
            ret = CP_RET       # unknown: Ghidra's "undefined" by default (G6_CPROTO_RET)
        out.setdefault(mod, {})[start] = "\t".join([ret] + ["%s=param_%d" % (d, i + 1) for i, d in enumerate(ds)])
    return out


_externs = None
EXTERN = re.compile(r"^extern\s+(?:\"C\"\s+)?(?:const\s+)?([\w:]+(?:\s*\*)*)\s*(\**)\s*(data_(?:([A-Za-z]\w*?)_)?([0-9A-Fa-f]{8}))"
                    r"\s*(?:\[([^\]]*)\])?\s*;", re.M)


def data_names(mod):
    """{rev2 address: "name<TAB>desc"} of the program's data named by extern declarations of include/ (first) and
    src/: data_<Module>_<main addr> / data_<main addr>; desc "-" when the type has no Ghidra form (label only)."""
    global _externs
    structs, _ = build()
    if _externs is None:
        t0 = time.time()
        _externs = {}
        files = sorted((config.ROOT / "include").rglob("*.h")) + sorted((config.ROOT / "src").rglob("*.cpp"))
        for p in files:
            text = p.read_text(errors="replace")
            if "data_" in text:
                for m in EXTERN.finditer(text):
                    _externs.setdefault(m.group(4) or "code.bin", []).append(m.groups())
        timing.log("ghidra_externs", time.time() - t0, 0, sum(len(v) for v in _externs.values()), "%d files" % len(files))
    out = {}
    im = None
    seg = None
    for g in _externs.get(mod, ()):
        if True:
            if im is None:
                im = config.Image(mod if mod == "code.bin" else mod + ".cro", VERSION)
                if mod != "code.bin":
                    import cro
                    seg = [(s, s + n) for s, n, k in cro.Cro(config.ROOT / "orig" / VERSION / "romfs" / (mod + ".cro")).segments
                           if k in (1, 2) and n]
            try:
                a = im.translate(int(g[4], 16))
            except Exception:
                continue
            if a is None or (seg is not None and not any(s <= a < e for s, e in seg)) or a in out:
                continue
            t = g[0] + g[1]
            d, _ = type_desc(t, structs)
            n = g[5]
            if n is not None:
                try:
                    d = "a:%d:%s" % (int(n, 0), d) if d != "x" and not d.startswith("a:") else "x"
                except ValueError:
                    pass
            out[a] = "%s\t%s" % (g[2], "-" if d == "x" or d.startswith("p:x") else d)
    return out


def main():
    import argparse
    ap = argparse.ArgumentParser()
    ap.add_argument("--show")
    ap.add_argument("--force", action="store_true")
    a = ap.parse_args()
    t0 = time.time()
    structs, _ = build(a.force)
    if a.show:
        print(json.dumps(structs.get(a.show), indent=1))
        return
    cls = this_classes()
    known = sum(1 for c in cls.values() if c in structs)
    print("structs %d (with header %d), this-classes %d, with a layout %d, %.2f s"
          % (len(structs), sum(1 for s in structs.values() if s["header"]), len(cls), known, time.time() - t0))


if __name__ == "__main__":
    main()
