"""g6t800 workscope: the ONE rule for which rows get new work (only what the PC port needs).

    from workscope import in_work_scope, WORK_CLASSES, work_set
    python3 -I tools/g6/workscope.py [WHERE ...]        # class + verdict of rows; no args: per-class counts

Needed (in work scope): config/scope.tsv class
  game     the game's own code
  lib-pead pead (Nintendo's base library): the needed part (SafeString, Heap, Thread ..), worked on, its own line (g6t2873)
  lib-nw   NintendoWare middleware (nw::gfx/lyt/snd/ut/math/font/...): decompiled for the port
Not needed (no new drafting / rescoring / census work; existing drafts stay):
  sdk sdk-svc sdk-ipc   CTR SDK nn:: (a native host layer replaces it; keep prototypes/headers only)
  pawn                  Pawn/AMX runtime (public upstream source, g6t779)
  online online-touch   nn::nex / netapp / gflnet and its glue
  thumb-runtime         CRT / compiler runtime (host provided)
  veneer fragment       linker stubs, Ghidra cut functions (no source of their own)
  handasm               game / lib-nw rows of config/g6/handasm.txt (hand-written assembly: no C++ matches them;
                        g6t1537: laid over scope.tsv here, so a new list row counts at once)
A row scope.tsv does not list (matched, or not a function start) is out of work scope.
Matched rows: learn_class / in_learn_scope (config/scope_matched.tsv, scope.py --matched; g6t852).
Every row-picking path (sweep stages, batch job makers, bucketrun, judge/reoffer passes, trigger drafters, census
tools) filters with in_work_scope / WORK_CLASSES; never compare a scope class with the string game again.
"""
import csv
import os
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
WORK_CLASSES = frozenset(("game", "lib-nw", "lib-pead"))
SKIP_CLASSES = frozenset(("sdk", "sdk-svc", "sdk-ipc", "pawn", "online", "online-touch", "thumb-runtime", "veneer", "fragment", "handasm", "pead-unused", "compiler-runtime"))
LIB_SKIP = frozenset(("sdk", "sdk-svc", "sdk-ipc", "pawn", "thumb-runtime", "pead-unused", "compiler-runtime"))     # library code we skip

_cache = {}


def canon(where):
    """'Mod.cro:0x4F4' / 'code.bin:4f4' / '0x4f4' -> scope.tsv form ('Mod:0x000004F4', '0x000004F4')"""
    m, _, a = str(where).strip().rpartition(":")
    m = m[:-4] if m.endswith(".cro") else m
    n = int(a, 16)
    return "0x%08X" % n if m in ("", "code.bin") else "%s:0x%08X" % (m, n)


def _load(root, name="scope.tsv"):
    p = Path(root or ROOT) / "config" / name
    try:
        st = p.stat()
    except OSError:
        return {}, {}
    asm = Path(root or ROOT) / "config" / "g6" / "handasm.txt"
    try:
        a = asm.stat()
        k = (str(p), st.st_size, st.st_mtime_ns, a.st_size, a.st_mtime_ns)
    except OSError:
        asm, k = None, (str(p), st.st_size, st.st_mtime_ns)
    if k not in _cache:
        for x in [x for x in _cache if x[0] == str(p)]:
            del _cache[x]
        by_where, by_rev2 = {}, {}
        hand = set()
        if asm:
            for line in open(asm, encoding="utf-8"):
                if line.strip() and not line.startswith("#"):
                    hand.add(canon(line.split("\t")[0]))
        with open(p, encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                w = canon(r["where"])
                c = "handasm" if w in hand and r["class"] in WORK_CLASSES else r["class"]
                by_where[w] = c
                m = w.rpartition(":")[0] or "code.bin"
                by_rev2[(m, int(r["rev2"], 16))] = c
        _cache[k] = (by_where, by_rev2)
    return _cache[k]


def classes(root=None):
    """{canon where: class} of config/scope.tsv; read once per process (re-read when the file changes)"""
    return _load(root)[0]


def classes_rev2(root=None):
    """{(module, Rev 2 start int): class}: the m2c queue key form ([module, start] in m2c_draft batch jobs)"""
    return _load(root)[1]


def scope_class(where, root=None):
    """class of a where ('Mod:0x..' / '0x..', the v1.4 address scope.tsv lists) or of a (module, Rev 2 start) key"""
    if isinstance(where, (tuple, list)):
        if len(where) == 2 and isinstance(where[1], int):
            m = where[0][:-4] if str(where[0]).endswith(".cro") else where[0]
            return classes_rev2(root).get((m or "code.bin", where[1]))
        return None
    try:
        return classes(root).get(canon(where))
    except ValueError:
        return None


def is_work_class(cls):
    return cls in WORK_CLASSES


def in_work_scope(where, root=None):
    """True when the row is code the port needs (scope.tsv class game or lib-nw)"""
    return scope_class(where, root) in WORK_CLASSES


def worth_work(where, root=None):
    """g6t1537: is the row worth work? In work scope (game / lib-nw) and not hand-written assembly, a Ghidra fragment or
    a linker veneer (each of the three is a class of its own, so this is in_work_scope under the name choosers ask for).
    Tools reading config/scope.tsv themselves see the same: scope.py writes the class handasm into the file."""
    return in_work_scope(where, root)


def short_draft(size, body):
    """g6t1565: a draft object under half of the game function's body (10+ instructions) stands for no draft at all: tools that
    pick rows to repair by status=error take such a row too. size/body in bytes (best.tsv / scope.tsv, decimal)."""
    return str(size).isdigit() and str(body).isdigit() and int(body) >= 40 and int(size) * 2 < int(body)


def work_set(root=None):
    """{canon where} of every work-scope row"""
    return {w for w, c in classes(root).items() if c in WORK_CLASSES}


def learn_class(where, root=None):
    """g6t852: class of a row MATCHED or not: config/scope.tsv (unmatched rows), else config/scope_matched.tsv
    (scope.py --matched: the matched rows under the same rules). Learn/census tools that sample matched functions
    use this (in_learn_scope) instead of their own library filters; None = not a function start of the table."""
    c = scope_class(where, root)
    if c is not None:
        return c
    if isinstance(where, (tuple, list)):
        if len(where) == 2 and isinstance(where[1], int):
            m = where[0][:-4] if str(where[0]).endswith(".cro") else where[0]
            return _load(root, "scope_matched.tsv")[1].get((m or "code.bin", where[1]))
        return None
    try:
        return _load(root, "scope_matched.tsv")[0].get(canon(where))
    except ValueError:
        return None


def in_learn_scope(where, root=None):
    """True when the row (matched or unmatched) is game or lib-nw code"""
    return learn_class(where, root) in WORK_CLASSES


def main():
    import collections
    args = sys.argv[1:]
    if args:
        for w in args:
            c = learn_class(w)
            print("%s\t%s\t%s" % (w, c or "(not listed)", "work" if c in WORK_CLASSES else "skip"))
        return
    n = collections.Counter(classes().values())
    for c, k in sorted(n.items(), key=lambda x: -x[1]):
        print("%-14s %6d  %s" % (c, k, "work" if c in WORK_CLASSES else "skip"))


if __name__ == "__main__":
    main()
