"""64-bit port gate: host clang -m64 compile of every source (ratchet) + ILP32-vs-LP64 layout check.

  python -I tools/g6/host64.py check [FILE...]   # compile sources (default all src/**/*.cpp), compare with the baseline
  python -I tools/g6/host64.py baseline          # rewrite tools/g6/host64_baseline.json from the current tree
  python -I tools/g6/host64.py layout [-n 30]    # structs whose layout differs ILP32 (armcc model) vs LP64, worst first
check: clang++ -m64 -fsyntax-only -Wall + pointer-to-int, int-to-pointer, int-conversion, narrowing
(-Wshorten-64-to-32), sizeof(pointer) misuse; armcc keywords shimmed away. Diagnostics are counted per
(file the diagnostic points at, class); results are cached per source by the content hash of the source and
everything it includes, so an unchanged tree costs about a second. FAIL only when a (file, class) count is
above the baseline (tools/g6/host64_baseline.json): the count may fall freely, then rewrite the baseline.
layout: every struct/class in include/ is laid out by clang for --target=arm-none-eabi (AAPCS, 32-bit
pointers: the armcc model) and for -m64. A struct whose size or field offsets differ holds pointers (or
long); it is scored by the raw-offset / pointer-in-int hits of the sources that include it.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import hashlib
import json
import os
import re
import subprocess
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
import ramdir
import timing

CACHE = Path(os.environ.get("G6_CACHE", os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/cache"))
BASELINE = HERE / "host64_baseline.json"
VERSION = "3"
JOBS = int(os.environ.get("G6_JOBS") or 16)
COMMON = ["-std=gnu++98", "-fsyntax-only", "-ferror-limit=0", "-fno-caret-diagnostics", "-fno-color-diagnostics",
          "-I", "include", "-include", "types.h", "-DGAME_VERSION=0",
          "-D__packed=__attribute__((packed))", "-D__softfp=", "-D__forceinline=inline", "-D__irq=",
          "-Wno-everything"]   # -w silences every warning; only WARN is re-enabled below (-w would win over -W, hence -Wno-everything)
# only int-to-pointer-cast is live: (Sys *)(u32)x->m_1c (g6w310); the others were inert under -w and stay so
WARN = ["-Wint-to-pointer-cast"]
WARN_ALL = ["-Wpointer-to-int-cast", "-Wint-to-pointer-cast", "-Wint-conversion", "-Wshorten-64-to-32",
        "-Wsizeof-pointer-div", "-Wsizeof-pointer-memaccess", "-Wsizeof-array-argument",
        "-Wreturn-type", "-Wuninitialized", "-Wformat", "-Wincompatible-pointer-types", "-Wpointer-sign",
        "-Wimplicit-function-declaration", "-Wshift-count-overflow", "-Wtautological-compare"]
DIAG = re.compile(r"^(?P<f>[^\s:][^:]*):(?P<l>\d+):(?P<c>\d+): (?P<sev>warning|error): (?P<m>.*?)(?: \[(?P<w>-W[\w-]+)\])?$")


def classify(sev, msg, flag):
    if "cast from pointer to smaller type" in msg:
        return "ptr_to_int"
    if flag in ("-Wint-to-pointer-cast", "-Wint-to-void-pointer-cast"):
        return "int_to_ptr"
    if flag == "-Wshorten-64-to-32":
        return "narrowing"
    if flag and flag.startswith("-Wsizeof"):
        return "sizeof_ptr"
    if flag:
        return "w" + flag[2:].replace("-", "_")
    return "error"


LOC = re.compile(r"<((?:<[^>]*>|[^<>])*?)>")
CAST_INT = re.compile(r"CXXReinterpretCastExpr 0x[0-9a-f]+ <([^>]*)> '[^']*\*' reinterpret_cast<[^>]*> <IntegralToPointer>")


def reinterpret_int_to_ptr(dump):
    """[(file,line,col)] of reinterpret_cast<T *>(integer): clang's -Wint-to-pointer-cast only covers C-style casts
    (g6t292: reinterpret_cast<T *>(u32 member) truncates on 64-bit and was never flagged), so read it off the AST dump."""
    out, cur_f, cur_l = [], None, 0
    for line in dump.splitlines():
        i = line.find(" <")
        if i < 0:
            continue
        j = line.find("> ", i)
        parts = [x.strip() for x in line[i + 2:j if j > 0 else None].split(",")]
        first = True
        for part in parts:
            f = None
            m = re.match(r"(?:line:(\d+):(\d+)|col:(\d+)|(.+?):(\d+):(\d+))$", part)
            if not m:
                continue
            if m.group(1):
                cur_l, col = int(m.group(1)), int(m.group(2))
            elif m.group(3):
                col = int(m.group(3))
            else:
                cur_f, cur_l, col = m.group(4), int(m.group(5)), int(m.group(6))
            if first:
                loc = (cur_f, cur_l, col or 1)
                first = False
        if "IntegralToPointer" in line and "CXXReinterpretCastExpr" in line and CAST_INT.search(line) and not first:
            out.append(loc)
    return out


def compile_one(rel):
    r = subprocess.run(["clang++", "-m64", *COMMON, *WARN, "-Xclang", "-ast-dump", rel], capture_output=True, text=True, cwd=ROOT)
    out = []
    for line in r.stderr.splitlines():
        m = DIAG.match(line)
        if m:
            out.append([m["f"], int(m["l"]), int(m["c"]), classify(m["sev"], m["m"], m["w"])])
    for f, l, c in reinterpret_int_to_ptr(r.stdout):
        out.append([f, l, c, "int_to_ptr"])
    return out


def diagnostics(rel):
    """[(file, line, col, class, 'file:line:col: severity: message')] clang says about one source (no cache)."""
    r = subprocess.run(["clang++", "-m64", *COMMON, *WARN, rel], capture_output=True, text=True, cwd=ROOT)
    out = []
    for line in (r.stdout + r.stderr).splitlines():
        m = DIAG.match(line)
        if m:
            out.append((m["f"], int(m["l"]), int(m["c"]), classify(m["sev"], m["m"], m["w"]), line))
    return out


def explain(files, fails=None, limit=40):
    """print the clang messages behind the counts: all of them for the files given to check, or, with the
    failing (file, class) entries of the ratchet, the messages of those files and classes. Compiles the
    sources again (at most 8), so only called when there is something to read."""
    want = None
    if fails is not None:
        want = set()
        for f in fails:
            m = re.match(r"host64 (\w+): (\S+) ", f)
            if m:
                want.add((m.group(2), m.group(1)))
    shown, seen = 0, set()
    for rel in files[:8]:
        for f, l, c, k, text in diagnostics(rel):
            if (f, l, c, k) in seen or want is not None and (f, k) not in want:
                continue
            seen.add((f, l, c, k))
            if shown < limit:
                print("  " + text)
            shown += 1
    if shown > limit:
        print(f"  ... {shown - limit} more")


_hmemo = {}


def fhash(rel):
    h = _hmemo.get(rel)
    if h is None:
        try:
            h = hashlib.sha1((ROOT / rel).read_bytes()).hexdigest()
        except OSError:
            h = "-"
        _hmemo[rel] = h
    return h


def source_keys(files):
    import gate
    graph = gate.includes_graph()
    tool = hashlib.sha1((VERSION + " ".join(COMMON + WARN) + (HERE / "host64.py").read_text()).encode()).hexdigest()[:8]
    keys = {}
    for f in files:
        h = hashlib.sha1(tool.encode())
        for p in [f, *sorted(graph.get(f, ())), "include/types.h"]:
            h.update(fhash(p).encode())
        keys[f] = h.hexdigest()
    return keys


def scan(files):
    """{source: [[file,line,col,class]...]} using the cache; returns (results, n_compiled)."""
    pk = CACHE / f"host64_{hashlib.sha1(str(ROOT).encode()).hexdigest()[:12]}.json"
    try:
        cache = json.loads(pk.read_text())
    except (OSError, ValueError):
        cache = {}
    keys = source_keys(files)
    todo = [f for f in files if cache.get(f, {}).get("key") != keys[f]]
    if todo:
        with ThreadPoolExecutor(JOBS) as ex:
            for f, d in zip(todo, ex.map(compile_one, todo)):
                cache[f] = {"key": keys[f], "d": d}
        CACHE.mkdir(parents=True, exist_ok=True)
        tmp = pk.with_suffix(f".{os.getpid()}.tmp")
        tmp.write_text(json.dumps(cache))
        os.replace(tmp, pk)
    return {f: cache[f]["d"] for f in files}, len(todo)


def counts(res):
    """{file: {class: n}}: a header diagnostic is counted once however many sources include it."""
    seen = set()
    out = {}
    for d in res.values():
        for f, l, c, k in d:
            if (f, l, c, k) in seen:
                continue
            seen.add((f, l, c, k))
            out.setdefault(f, {})
            out[f][k] = out[f].get(k, 0) + 1
    return out


def all_sources():
    return sorted(str(p.relative_to(ROOT)) for p in (ROOT / "src").rglob("*.cpp"))


def ratchet(files=None):
    """(fails, summary line, total counts by class). files None = all sources."""
    t0 = time.time()
    full = files is None
    files = all_sources() if full else [f for f in files if f.endswith(".cpp") and (ROOT / f).exists()]
    res, n = scan(files)
    cur = counts(res)
    try:
        base = json.loads(BASELINE.read_text())
    except (OSError, ValueError):
        base = {}
    fails = []
    for f, cl in sorted(cur.items()):
        for k, c in cl.items():
            b = base.get(f, {}).get(k, 0)
            if c > b:
                fails.append(f"host64 {k}: {f} {b} -> {c}")
    tot = {}
    for cl in cur.values():
        for k, c in cl.items():
            tot[k] = tot.get(k, 0) + c
    wall = time.time() - t0
    timing.log("host64.check", wall, 0, len(files), f"compiled={n}")
    line = f"host64: {len(files)} sources ({n} compiled, rest cached) {wall:.1f} s; " + (" ".join(f"{k}={v}" for k, v in sorted(tot.items())) or "clean")
    return fails, line, cur


# ---- layout ----
REC = re.compile(r"\*\*\* Dumping AST Record Layout\n(.*?)(?=\n\*\*\* Dumping|\Z)", re.S)


def parse_layouts(text):
    """{name: (size, [(offset, decl)])} from -fdump-record-layouts-complete output."""
    out = {}
    for blk in REC.findall(text):
        lines = blk.splitlines()
        if not lines:
            continue
        head = re.match(r"\s*\d+ \| (?:struct|class|union) (.*)$", lines[0])
        if not head or "(anonymous" in head[1] or head[1].startswith(("std::", "__")):
            continue
        fields = []
        for l in lines[1:]:
            m = re.match(r"\s*([\d:\-]+) \|   (\S.*)$", l)
            if m:
                fields.append((m[1], m[2]))
        sz = re.search(r"sizeof=(\d+)", blk)
        out[head[1]] = (int(sz[1]) if sz else -1, fields)
    return out


def layout_one(rel):
    base = ["-std=gnu++98", "-fsyntax-only", "-w", "-ferror-limit=0", "-Xclang", "-fdump-record-layouts-complete",
            "-I", "include", "-include", "types.h", "-DGAME_VERSION=0", "-D__packed=__attribute__((packed))", "-D__softfp=", "-D__forceinline=inline"]
    a = subprocess.run(["clang++", "--target=arm-none-eabi", "-mfloat-abi=soft", *base, rel], capture_output=True, text=True, cwd=ROOT).stdout
    b = subprocess.run(["clang++", "-m64", *base, rel], capture_output=True, text=True, cwd=ROOT).stdout
    return rel, parse_layouts(a), parse_layouts(b)


_INC = re.compile(r'^\s*#\s*include\s*"([^"]+)"', re.M)
_cmemo = {}


def header_closure(rel, seen=None):
    """headers reachable from include/rel through quoted includes (resolved against include/ and the file's dir)."""
    if rel in _cmemo:
        return _cmemo[rel]
    out, todo = set(), [rel]
    while todo:
        cur = todo.pop()
        try:
            txt = (ROOT / cur).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        for inc in _INC.findall(txt):
            for cand in (str(Path(cur).parent / inc), "include/" + inc):
                cand = os.path.normpath(cand).replace(os.sep, "/")
                if (ROOT / cand).is_file():
                    if cand not in out:
                        out.add(cand)
                        todo.append(cand)
                    break
    _cmemo[rel] = sorted(out)
    return _cmemo[rel]


def closure_key(rel, tool):
    h = hashlib.sha1(tool.encode())
    for p in [rel, "include/types.h", *header_closure(rel), *header_closure("include/types.h")]:
        h.update(p.encode() + fhash(p).encode())
    return h.hexdigest()


def layout(top=30):
    import gate
    import portlint
    t0 = time.time()
    heads = sorted(str(p.relative_to(ROOT)) for p in (ROOT / "include").rglob("*.h"))
    pk = ramdir.cache(CACHE / f"host64layout2_{hashlib.sha1(str(ROOT).encode()).hexdigest()[:12]}.json")
    tool = hashlib.sha1((VERSION + (HERE / "host64.py").read_text()).encode()).hexdigest()[:8]
    ckeys = {h: closure_key(h, tool) for h in heads}
    try:
        cache = json.loads(pk.read_text())
    except (OSError, ValueError):
        cache = {}
    todo = [h for h in heads if cache.get(h, {}).get("key") != ckeys[h]]
    if todo:
        # per header: only the headers whose include closure changed are compiled again
        with ThreadPoolExecutor(JOBS) as ex:
            for rel, a, b in ex.map(layout_one, todo):
                d = {}
                for name, (sz, fl) in a.items():
                    if name in d or name not in b:
                        continue
                    sz64, fl64 = b[name]
                    if sz != sz64 or [x[0] for x in fl] != [x[0] for x in fl64]:
                        moved = sum(1 for x, y in zip(fl, fl64) if x[0] != y[0])
                        ptrs = [dd for _, dd in fl if "*" in dd or "long" in dd]
                        d[name] = {"header": rel, "sz32": sz, "sz64": sz64, "moved": moved, "ptr_fields": ptrs[:6]}
                cache[rel] = {"key": ckeys[rel], "d": d}
        cache = {h: cache[h] for h in heads}
        CACHE.mkdir(parents=True, exist_ok=True)
        tmp = pk.with_suffix(f".{os.getpid()}.tmp")
        tmp.write_text(json.dumps(cache))
        os.replace(tmp, pk)
    diff = {}
    for h in heads:     # first header (sorted) that defines a name wins, as before
        for name, d in cache[h]["d"].items():
            diff.setdefault(name, d)
    graph = gate.includes_graph()
    rawuse = {}
    for src, inc in graph.items():
        if not src.endswith(".cpp"):
            continue
        got = portlint.lint_text((ROOT / src).read_text(encoding="utf-8", errors="replace"), src)
        n = got.get("raw_offset", 0) + got.get("ptr_in_int", 0)
        if n:
            for h in inc:
                rawuse[h] = rawuse.get(h, 0) + n
    rows = []
    for name, d in diff.items():
        raw = rawuse.get(d["header"], 0)
        rows.append((raw * 10 + d["moved"], raw, name, d))
    rows.sort(key=lambda r: (-r[0], r[2]))
    wall = time.time() - t0
    timing.log("host64.layout", wall, 0, len(heads), f"differing={len(diff)}")
    print(f"layout: {len(heads)} headers, {len(diff)} structs differ ILP32 vs LP64, {wall:.1f} s")
    for score, raw, name, d in rows[:top]:
        print(f"  {name:36} {d['header']:34} size {d['sz32']}->{d['sz64']} moved={d['moved']} rawuse={raw} ptrs={'; '.join(d['ptr_fields'][:2])}")
    return len(diff)


def main():
    a = sys.argv[1:]
    if not a:
        raise SystemExit(__doc__)
    if a[0] == "check":
        fails, line, _ = ratchet(a[1:] or None)
        print(line)
        if a[1:]:
            explain([f for f in a[1:] if f.endswith(".cpp")])
        for f in fails[:40]:
            print("FAIL", f)
        print(f"host64 {'FAIL' if fails else 'PASS'} ({len(fails)} (file, class) counts above baseline)")
        sys.exit(1 if fails else 0)
    if a[0] == "baseline":
        _, line, cur = ratchet(None)
        BASELINE.write_text(json.dumps(cur, indent=0, sort_keys=True) + "\n")
        print(line)
        print(f"wrote {BASELINE.name}: {len(cur)} files")
    elif a[0] == "layout":
        layout(int(a[a.index("-n") + 1]) if "-n" in a else 30)
    else:
        raise SystemExit(__doc__)


if __name__ == "__main__":
    main()
