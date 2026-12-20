"""protos (g6t156): real prototypes the drafters cannot infer, from shared headers, for every name a draft can use.

Ghidra and m2c see only the registers a callee reads, so a callee that ignores its arguments (code.bin's assert-like
reporters) is drafted with two or none, and the call loses the r2 store armcc emits (it passes every parameter by
position). HEADERS hold the real prototypes (extern "C" RET sub_XXXXXXXX(...); in v1.4 main addresses); a draft
spells the same function sub_XXXXXXXX (m2c), sub_main_XXXXXXXX (Ghidra) or, in a module, by its import stub
sub_<Module>_<stub offset> (config/<version>/imports.csv, both Rev 2 versions).
  params(name)            -> ["u32 a", "u32 b", "u32 c"] or None
  pad_calls(text, name)   -> text with name(0, 0) calls padded with 0 to the parameter count (only all-zero calls:
                             the retail sites pass 0 in every word; other values are left for the judge)
  python3 -I tools/g6/protos.py [NAME...]                 # table size, or the prototype of each name
"""
import csv
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
HEADERS = [ROOT / "include" / "main" / "Assert.h"]
VERSIONS = ["as-rev2", "or-rev2"]
PROTO = re.compile(r'^(?:extern "C" )?(\w[\w ]*?\**)\s*\b(sub_([0-9A-F]{8}))\s*\(([^)]*)\)\s*;', re.M)
_tab = None


def table():
    """{draft name: (return type, [params])}"""
    global _tab
    if _tab is not None:
        return _tab
    tab, by_addr = {}, {}
    # protofix moved the declarations to include/proto/sub_<addr>.h (one per function)
    hs = HEADERS + sorted((ROOT / "include" / "proto").glob("sub_" + "[0-9A-F]" * 8 + ".h"))
    for h in hs:
        for m in PROTO.finditer(h.read_text(encoding="utf-8")):
            ps = [p.strip() for p in m.group(4).split(",") if p.strip() and p.strip() != "void"]
            by_addr[m.group(3)] = (m.group(1).strip(), ps)
            tab[m.group(2)] = tab["sub_main_" + m.group(3)] = by_addr[m.group(3)]
    # g6t974: prototypes of the matched code.bin definitions (defprotos.py) for what no header declares; opt-in
    # (G6_DEFPROTOS=1, defproto_var sets it): fix_decls swaps whole parameter lists, and the drafts pass pointers as
    # s32, so the table on by default turned m2c drafts into #167/#140 compile errors (300/300 of a sample)
    import os
    if os.environ.get("G6_DEFPROTOS") == "1":
        try:
            sys.path.insert(0, str(Path(__file__).resolve().parent))
            import defprotos
            for a, e in defprotos.load().items():
                if a not in by_addr:
                    by_addr[a] = e
                    tab["sub_" + a] = tab["sub_main_" + a] = e
        except (ImportError, OSError, KeyError, ValueError):
            pass
    for v in VERSIONS:
        p = ROOT / "config" / v / "imports.csv"
        if not p.exists():
            continue
        with open(p, newline="") as f:
            for r in csv.DictReader(f):
                if r["tmodule"] == "code.bin" and r["main"] in by_addr:
                    # g6t1060: a draft names the stub by its MAIN offset; the csv's stub is the Rev 2 one (21% moved)
                    sm = stubmain(v, r["module"], int(r["stub"], 16))
                    if sm is not None:
                        tab["sub_%s_%08X" % (r["module"], sm)] = by_addr[r["main"]]
    _tab = tab
    return tab


def stubmain(version, module, stub):
    """g6t1060: main (v1.4) offset of a module's Rev 2 import stub, or None (untranslatable / ambiguous)"""
    import importmap
    return importmap.stub_main(version, module, stub)


def params(name, module=None):
    """the parameter list of name (a module's Ghidra spelling FUN_<offset> too, given its module)"""
    e = table().get(name)
    if not e and module and module != "code.bin":
        m = re.fullmatch(r"FUN_([0-9a-fA-F]{8})", name)
        e = m and table().get("sub_%s_%08X" % (module, int(m.group(1), 16)))
    return e[1] if e else None


def pad_calls(text, name, module=None):
    ps = params(name, module)
    if not ps:
        return text
    n = len(ps)

    def fix(m):
        args = [a.strip() for a in m.group(2).split(",")] if m.group(2).strip() else []
        if len(args) >= n or any(a not in ("0", "0U", "0u", "0x0") for a in args):
            return m.group(0)
        return "%s(%s)" % (m.group(1), ", ".join(args + ["0"] * (n - len(args))))
    return re.sub(r"\b(" + re.escape(name) + r")\s*\(([^()]*)\)", fix, text)


def pad_all(text, module=None):
    """every table callee of text padded (pad_calls); the names it touched"""
    hit = []
    for name in sorted(set(re.findall(r"\b((?:sub|FUN)_\w+)\s*\(", text))):
        if params(name, module):
            new = pad_calls(text, name, module)
            if new != text:
                hit.append(name)
                text = new
    return text, hit


def _args(text, i):
    """top-level argument strings of the call whose '(' is text[i]; None when unbalanced or a declaration"""
    depth, out, cur = 0, [], ""
    for j in range(i, len(text)):
        ch = text[j]
        if ch == "(":
            depth += 1
            if depth == 1:
                continue
        elif ch == ")":
            depth -= 1
            if depth == 0:
                out.append(cur)
                if text[j + 1:j + 40].lstrip().startswith("{"):
                    return None         # a definition
                return [x for x in out if x.strip()]
        elif ch == "," and depth == 1:
            out.append(cur)
            cur = ""
            continue
        elif ch in ";{}" and depth >= 1:
            return None
        cur += ch
    return None


def fix_decls(text, module=None):
    """the draft's own declarations of table callees (extern "C" T name(...);) given the real parameters, T kept;
    their all-zero calls padded (pad_calls). -> (text, names touched)"""
    hit = set()
    text, h2 = pad_all(text, module)
    short = set()                       # a call still short of the parameters (non-zero args): its decl left alone
    for c in re.finditer(r"\b((?:sub|FUN)_\w+)\s*\(", text):
        ps = params(c.group(1), module)
        if not ps or text[:c.start()].rstrip().endswith(("extern \"C\" void", "int", "s32", "u32")) or \
                text[text.rfind("\n", 0, c.start()) + 1:c.start()].lstrip().startswith("extern"):
            continue                    # a declaration (any return type), not a call
        args = _args(text, c.end() - 1)     # g6t1082: nested parens too (f(*(T *)(p + 4)) was not seen as a call)
        if args is not None and len(args) < len(ps):
            short.add(c.group(1))

    def dec(m):
        ps = params(m.group(2), module)
        if not ps or m.group(2) in short:
            return m.group(0)
        new = '%s%s(%s);' % (m.group(1), m.group(2), ", ".join(ps))
        if new != m.group(0):
            hit.add(m.group(2))
        return new
    text = re.sub(r'(?m)^(extern "C" [\w \*]*?\b)((?:sub|FUN)_\w+)\s*\([^;{]*\)\s*;', dec, text)
    return text, sorted(hit | set(h2))


if __name__ == "__main__":
    t = table()
    if len(sys.argv) == 1:
        print("protos: %d names (%d headers)" % (len(t), len(HEADERS)))
    for n in sys.argv[1:]:
        e = t.get(n)
        print(n, ("%s(%s)" % (e[0], ", ".join(e[1]))) if e else None)
