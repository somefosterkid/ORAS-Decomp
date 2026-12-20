#!/usr/bin/env python3
"""ratrace.py - armcc 4.1 b1049 register-allocator trace: run + parse (g6t849).

The compiler holds its graph-colouring trace behind a client method that returns a constant 0
(main allocator: vtable 0xe0d2bc slot 0x30 = VA 0xa5db50; slot colourer: VA 0x412cd0).  An ANALYSIS COPY
with that getter patched to a level (1..3) lives OUTSIDE the tree in $G6_ROOT/work/armcc_trace
(mkpatch.py there builds it from the real exe).  It is never used to build, judge or gate:
real_compiler_ok() checks the tree's compiler still has the recorded hash and the copy is not the tree's exe.

  ratrace.py run FILE.cpp [--level N]     print the parsed trace of every function in FILE
  ratrace.py check                        compiler-hash guard (exit 1 when the gate's compiler changed)

Parsed model per function (one main colouring run; nodes 0-15 = r0-r15, 198+ = virtual registers):
  order   [node...]            colouring order (reverse of simplify order: higher Refs first, ties by worklist order)
  nodes   {node: dict(refs, type, colour, marks=[(reg, other, kind)], opp=bool, coalesced=node|None,
                       moves=[partner node...] (level 3 only, else None))}
  colour order of call-crossing values (g6t1111, docs/playbook/armcc_rules.md R2): more move partners first, then
  more Refs, then lower node number (simplify order is the exact reverse).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import hashlib
import os
import re
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
G6_ROOT = os.environ.get("G6_ROOT", f"{_G6_ROOT}")
TRACE_DIR = Path(G6_ROOT) / "work" / "armcc_trace"
REAL_SHA = "5745fb42751369231782a806205f17c5cd5e00daa929a9143f64032849c49aef"      # armcc 4.1 b1049 armcc.exe
FIRST_VIRTUAL = 198

_START = re.compile(r"^\*{5} Start of graph colouring, num_nodes=(\d+), second_clash_set=(\d)")
_COL = re.compile(r"^Colouring (\d+)\. Refs = (\d+)\. Type = (\w+)\.")
_MARK = re.compile(r"^\s+Marking (\d+) unavailable due to clash between (\d+) and (\d+)\((-?\d+)\) \(([\w ]+)\)")
_OPP = re.compile(r"^\s+Opportunistic coalescing opportunity: (\d+)\. Colour = (-?\d+)")
_RES = re.compile(r"^\s+Colour = (-?\d+)\.")
_TRY = re.compile(r"^Trying to coalesce (\d+)")
_CO = re.compile(r"^ coalescing with (\d+)")
_GRAPH = re.compile(r"^(|---- (BEGIN|END) CLASH GRAPH ----|graph G \{|orientation=.*|node \[.*|N\d+ -- N\d+.*|N\d+ \[.*|\};)\s*$")
_MOVES = re.compile(r"^Moves \((\d+)\)\s+= ?(.*)$")
_SIMP = re.compile(r"^\*\*\* Simplify called for register (\d+) status = (\w+) refs = (\d+)")


def trace_exe(level=1):
    return TRACE_DIR / ("armcc_trace%d.exe" % level)


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def real_compiler_ok():
    """(ok, message): the tree's default compiler is the recorded real exe and no trace copy sits in the toolchain"""
    import config
    exe, _ = config.compiler(config.DEFAULT_CC)
    if TRACE_DIR.resolve() in Path(exe).resolve().parents:
        return False, "the tree's compiler resolves into the trace directory"
    if config.DEFAULT_CC.endswith("b1049") and sha(exe) != REAL_SHA:
        return False, "the tree's armcc.exe hash changed (expected %s)" % REAL_SHA[:16]
    for lvl in (1, 2, 3, 9):
        t = trace_exe(lvl)
        if t.exists() and sha(t) == sha(exe):
            return False, "trace copy %s equals the real compiler (unpatched?)" % t
    return True, "real compiler %s unchanged; trace copies are separate files" % REAL_SHA[:16]


def trace_cmd(source, out, level=1):
    """the judge's compile command of a source with the trace copy in place of the real exe"""
    import config
    import match
    source = Path(source)
    exe, env = config.compiler(config.DEFAULT_CC)
    flags = config.source_flags(source, config.DEFAULT_FLAGS)
    lang = match.C_FLAGS if source.suffix == ".c" else match.CPP_FLAGS
    w = match.wibo_path()
    cmd = [*([w] if w else []), str(trace_exe(level)), "-c", *lang.split(), *flags.split(), config.version_define(), "-I", str(config.ROOT / "include"),
           "-I", str(source.parent), str(source), "-o", str(out)]
    return cmd, env


def run(source, out, level=1, timeout=120):
    """(ok, trace text) of one traced compile; the object written to out is for the fidelity check only"""
    cmd, env = trace_cmd(source, out, level)
    r = subprocess.run(cmd, env=env, capture_output=True, text=True, errors="replace", timeout=timeout)
    return r.returncode == 0 and Path(out).exists(), r.stdout + r.stderr


def parse(text):
    """[function dict] in source-definition order: the main allocator runs of a trace"""
    lines = text.splitlines()
    starts = [(i, int(m.group(1)), m.group(2)) for i, l in enumerate(lines) for m in [_START.match(l)] if m]
    funcs = []
    for k, (i, n, s) in enumerate(starts):
        nxt = starts[k + 1][0] if k + 1 < len(starts) else None
        # the main start is followed at once by the slot colourer's (level 3: after the dot dump of the clash graph, g6t1111)
        main = s == "1" and nxt is not None and (nxt - i <= 3 or all(_GRAPH.match(x) for x in lines[i + 1:nxt]))
        if main:
            funcs.append(dict(num_nodes=n, order=[], nodes={}, simplify=[], line=i))
    if not funcs:
        return []
    bounds = [f["line"] for f in funcs] + [len(lines)]
    blank = lambda: dict(refs=0, type="", colour=None, marks=[], opp=False, coalesced=None, moves=None)
    for fi, f in enumerate(funcs):
        cur = None
        trying = None
        simp = None
        for l in lines[bounds[fi]:bounds[fi + 1]]:
            m = _COL.match(l)
            if m:
                node = int(m.group(1))
                if m.group(3) == "Node":            # the slot colourer's nodes
                    cur = None
                    continue
                cur = f["nodes"].setdefault(node, blank())
                cur.update(refs=int(m.group(2)), type=m.group(3), marks=[])
                f["order"].append(node)
                continue
            m = _SIMP.match(l)
            if m:
                if m.group(2) != "NS_LowNode":
                    f["simplify"].append((int(m.group(1)), m.group(2), int(m.group(3))))
                simp = int(m.group(1))
                continue
            m = _MOVES.match(l)
            if m and simp is not None:
                # g6t1111 (level 3 only): the move partners of the node being simplified, before clash adjustment.
                # Colour order key among call-crossing values: more partners, then more Refs, then lower node number.
                f["nodes"].setdefault(simp, blank())["moves"] = [int(x) for x in m.group(2).split()]
                simp = None
                continue
            m = _TRY.match(l)
            if m:
                trying = int(m.group(1))
                continue
            m = _CO.match(l)
            if m:
                if trying is not None and trying >= FIRST_VIRTUAL:
                    f["nodes"].setdefault(trying, blank())["coalesced"] = int(m.group(1))
                continue
            if cur is None:
                continue
            m = _MARK.match(l)
            if m:
                cur["marks"].append((int(m.group(1)), int(m.group(3)), m.group(5)))
                continue
            m = _OPP.match(l)
            if m:
                cur["opp"] = True
                continue
            m = _RES.match(l)
            if m:
                cur["colour"] = int(m.group(1))
                cur = None
    return funcs


def summary(f, top=40):
    out = ["nodes=%d coloured=%d" % (f["num_nodes"], len(f["order"]))]
    for pos, n in enumerate(f["order"][:top]):
        d = f["nodes"][n]
        why = " ".join("r%d<%d:%s>" % (r, o, k[0]) for r, o, k in d["marks"] if o >= FIRST_VIRTUAL)
        out.append("  #%-3d n%-4d refs=%-6d -> r%-2s %s%s" % (pos, n, d["refs"], d["colour"], "opp " if d["opp"] else "", why))
    return "\n".join(out)


def main():
    a = sys.argv[1:]
    if not a or a[0] in ("-h", "--help"):
        print(__doc__)
        return
    if a[0] == "check":
        ok, msg = real_compiler_ok()
        print("ratrace check:", "OK" if ok else "FAIL", msg)
        sys.exit(0 if ok else 1)
    if a[0] == "run":
        import tempfile
        lvl = int(a[a.index("--level") + 1]) if "--level" in a else 1
        with tempfile.TemporaryDirectory(dir=str(Path(G6_ROOT) / "tmp")) as td:
            ok, text = run(a[1], Path(td) / "t.o", lvl)
        for i, f in enumerate(parse(text)):
            print("function %d:" % i, summary(f))
        if not ok:
            sys.exit("traced compile failed")


if __name__ == "__main__":
    main()
