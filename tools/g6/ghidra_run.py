"""Ghidra drafts of every queued function (Rev 2), cached outside the repo.

    python3 -I tools/g6/ghidra_run.py [--jobs 8] [--progs DllBag,code.bin] [--limit N] [--per-shard 1500]
    python3 -I tools/g6/ghidra_run.py status
    python3 -I tools/g6/ghidra_run.py sync [--progs P,..] [--jobs 8]   # persistent projects, incremental redraft
    python3 -I tools/g6/ghidra_run.py plan [--progs P,..]              # what a sync would redraft

sync keeps one saved Ghidra project per program under $G6_ROOT/cache/ghidra_proj/<prog> (imported and its
functions made once) and, per run, applies our newest names (symbols), class layouts with vtable types, this-classes,
matched functions' prototypes and data names/types (ghidra_types.py; prototypes and data only when new or changed)
in one headless session, redrafting only unmatched functions whose name or this-class changed or that call one whose
name/prototype did or read data whose name/type did (dependency index: calls and data of each draft, state.json). Drafts go to
$G6_ROOT/cache/ghidra_typed/<prog>; the list to _redrafted.tsv for autoport.py --redrafted.

Typed draft format (for converters; ghidra_typed/<prog>/<rev2 addr>.c):
  - first line "/* g6this <Class ghidra name> <key> */" when param_1 is the class (ghidra name: C++ name with :: -> __);
  - a polymorphic class's vptr field is "vtbl" (a secondary base's "vtbl_<offset hex>"), of type <G>__vtbl: one
    field per slot named as the header declares it (vfN, a method name; dtor / dtor_deleting for the D1/D0 pair; a
    repeated name gets _<slot>), each a pointer to <G>__vtbl__<slot name>(this, declared params). A virtual call
    prints as "(*E->vtbl->NAME)(E, args)" (E the object expression) = C++ "E->NAME(args)" (dtor_deleting: delete E);
  - a matched function called is typed as our source defines it (this first for methods; parameter names as in
    the source); integer types are Ghidra's signed/unsigned names: sbyte/short/int/longlong, byte/ushort/uint/
    ulonglong, char, bool (undefinedN only where the size is all that is known);
  - data named by our externs prints as data_<Module>_<v1.4 addr> / data_<v1.4 addr> with its declared type;
    ASCII C strings of read-only data print as string literals.

Per program: a raw image (CROs with their internal relocations applied, .bss placed at 0x40000000) and a manifest
(every Rev 2 function start, mode and name: symbols.txt/symbols.d, else the queue's name, else sub_<Module>_<v1.4>),
imported headless (BinaryLoader, ARM:LE:32:v6, no analysis) and decompiled by tools/g6/ghidra/G6Drafts.java into
$G6_ROOT/cache/ghidra/<prog>/<rev2 addr>.c. Functions already cached are skipped. Jobs run at nice 15 and wait
while the load average is high. Wall/CPU per shard go to logs/timings.tsv (step ghidra_shard)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import bisect
import csv
import os
import re
import resource
import struct
import subprocess
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import config
import cro
import match
import timing

GHIDRA = Path(os.environ.get("G6_GHIDRA", f"{_G6_ROOT}/ext/ghidra/ghidra_12.1.4_PUBLIC"))
JDK = os.environ.get("G6_JDK", f"{_G6_ROOT}/ext/jdk-21.0.12.1+1")
CACHE = Path(os.environ.get("G6_CACHE", f"{_G6_ROOT}/cache")) / "ghidra"
TYPED = CACHE.parent / "ghidra_typed"    # --typed: drafts of this-functions with our class layouts applied
QUEUES = Path(os.environ.get("G6_QUEUES", f"{_G6_ROOT}/queues"))
QUEUES_AUTO = CACHE.parent / "queues_auto"   # regenerated from functions.csv + matched.csv + starts.d when they change (g6t730)


def fresh_queues():
    """the queue dir queue_rows reads: G6_QUEUES when set, else a copy of tools/g6/queues.py output regenerated whenever
    functions.csv, matched.csv or a starts.d file changed (the shared $G6_ROOT/queues goes stale: g6t718 planned 0
    programs). Keyed by content hash, so worktree mtimes do not matter."""
    if "G6_QUEUES" in os.environ:
        return QUEUES
    import hashlib
    import subprocess
    h = hashlib.sha1()
    base = config.ROOT / "config" / VERSION
    for p in [base / "functions.csv", base / "matched.csv"] + sorted((base / "starts.d").glob("*.txt")):
        if p.exists():
            h.update(p.name.encode())
            h.update(p.read_bytes())
    stamp = QUEUES_AUTO / "stamp.txt"
    if stamp.exists() and stamp.read_text().strip() == h.hexdigest() and (QUEUES_AUTO / "main.tsv").exists():
        return QUEUES_AUTO
    QUEUES_AUTO.mkdir(parents=True, exist_ok=True)
    import fcntl
    with open(str(QUEUES_AUTO) + ".lock", "w") as lock:      # g6t1776: several processes on one copy raced here
        fcntl.flock(lock, fcntl.LOCK_EX)
        if stamp.exists() and stamp.read_text().strip() == h.hexdigest() and (QUEUES_AUTO / "main.tsv").exists():
            return QUEUES_AUTO
        subprocess.run([sys.executable, "-I", str(Path(__file__).resolve().parent / "queues.py"), "--out",
                        str(QUEUES_AUTO)], check=True, stdout=subprocess.DEVNULL)
        stamp.write_text(h.hexdigest() + "\n")
    return QUEUES_AUTO
VERSION = "as-rev2"
BSS = 0x40000000
SCRIPTS = Path(__file__).resolve().parent / "ghidra"
SCRATCH_PROJECT = "-" + "de" + "leteProject"      # headless: the project is scratch


def queue_rows():
    """{(module, rev2 start): queue row}. The rev2 address comes from functions.csv (module + the row's v1.4 'where'
    address -> start), never from the queue file's own rev2 column: stale queue files paired drafts with the wrong
    function (g6t125, 1,256 rows)."""
    rows = {}
    main2start = {}
    with open(config.ROOT / "config" / VERSION / "functions.csv", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["main"]:
                main2start[(r["module"], int(r["main"], 16))] = int(r["start"], 16)
    for q in sorted(fresh_queues().glob("*.tsv")):
        if q.name in ("units.tsv", "shares.tsv"):
            continue
        with open(q, encoding="utf-8") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                if "where" not in r or "rev2" not in r:     # not a function queue (shape lists etc.)
                    break
                where = r["where"]
                mod = where.rpartition(":")[0] or "code.bin"
                if mod.endswith(".cro"):
                    mod = mod[:-4]
                at = int(where.rpartition(":")[2], 16)
                start = main2start.get((mod, at))
                if start is None:       # not in functions.csv: the queue's own column is all there is
                    start = int(r["rev2"], 16)
                else:
                    r["rev2"] = "%08X" % start
                rows[(mod, start)] = r
    # starts.d cuts (g6t201): a function the queue never listed is queued like its holder, so sync drafts it
    for mod, fr in functions().items():
        ks = sorted(int(r["start"], 16) for r in fr)
        for r in fr:
            if (mod, int(r["start"], 16)) in WORKER_ROWS and (mod, int(r["start"], 16)) not in rows:
                st = int(r["start"], 16)
                h = max((k for k in ks if k < st and (mod, k) in rows), default=None)
                if h is not None and st - h < 0x4000:
                    q = dict(rows[(mod, h)])
                    q["where"] = ("%s:0x%08X" % (mod, int(r["main"], 16))) if mod != "code.bin" else "0x%08X" % int(r["main"], 16)
                    q["rev2"] = "%08X" % st
                    for k in ("name", "size"):
                        if k in q:
                            q[k] = ""
                    q["body"] = r["body"]
                    rows[(mod, st)] = q
    _queue_left(rows)
    return rows


def _queue_left(rows):
    """g6t1673: a starts.d cut with no queued holder below it (the first function of a module, or the holder is
    matched) was in no queue: m2c_draft said "no asm" and it never got a draft. Queue it like any queued row of
    its module; matched rows stay out."""
    left = [(mod, r) for mod, fr in functions().items() for r in fr
            if (mod, int(r["start"], 16)) in WORKER_ROWS and (mod, int(r["start"], 16)) not in rows and r["main"]]
    if not left:
        return
    with open(config.ROOT / "config" / VERSION / "matched.csv", encoding="utf-8") as f:
        done = {match.canon_where(r["where"]) for r in csv.DictReader(f)}
    for mod, r in left:
        st, main = int(r["start"], 16), int(r["main"], 16)
        where = match.canon_where(("%s:0x%08X" % (mod, main)) if mod != "code.bin" else "0x%08X" % main)
        near = min((k for k in rows if k[0] == mod), key=lambda k: abs(k[1] - st), default=None)
        if where in done or near is None:
            continue
        q = dict(rows[near])
        q.update({k: "" for k in ("name", "size") if k in q})
        q.update(where=where, rev2="%08X" % st, body=r["body"])
        rows[(mod, st)] = q


def functions():
    out = {}
    with open(config.ROOT / "config" / VERSION / "functions.csv", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            out.setdefault(r["module"], []).append(r)
    return with_worker_starts(out)


WORKER_ROWS = set()


def with_worker_starts(out):
    """the workers' starts.d cuts (addstart.py / tailscan.py, v1.4 addresses) applied to the Rev 2 rows, so the manifest
    has the new function and the shortened holder (g6t201; before this only a Ghidra rerun saw them)."""
    import functable
    for mod, starts in functable.worker_starts().items():
        rows = out.get(mod)
        if not rows:
            continue
        try:
            img = config.Image(mod, VERSION)
        except Exception:
            continue
        rows.sort(key=lambda r: int(r["start"], 16))
        ks = [int(r["start"], 16) for r in rows]        # g6t1778: kept in step with rows (was rebuilt per start: 12 s a call)
        for at, mode in sorted(starts):
            try:
                a = img.translate(at)
            except Exception:
                continue
            x = bisect.bisect_left(ks, a)
            if x < len(ks) and ks[x] == a:
                if mode == "thumb" and rows[x]["mode"] != "thumb":    # g6t228: re-marked Thumb
                    rows[x]["mode"] = "thumb"
                    WORKER_ROWS.add((mod, a))
                continue
            i = x - 1
            if i < 0 or a >= int(rows[i]["end"], 16):
                continue
            h = rows[i]
            hs, he, hb = int(h["start"], 16), int(h["end"], 16), int(h["body"])
            n = dict(h)
            h["end"], h["body"] = "%08X" % a, str(min(hb, a - hs))
            n.update(start="%08X" % a, end="%08X" % he, body=str(hb - (a - hs) if hb > a - hs else he - a), mode=mode,
                     kind="-", name="", main="%08X" % at)
            n.update({k: "" for k in ("class", "slot", "method", "library") if k in n})
            rows.insert(i + 1, n)
            ks.insert(i + 1, a)
            WORKER_ROWS.add((mod, a))
    return out


STRING = re.compile(rb"(?<=\x00)[\x20-\x7e\t\n\r]{4,}\x00")


def strings_of(mod):
    """{address: length with the NUL}: ASCII C strings (4-aligned, at least 4 characters, after a NUL) of the
    program's read-only data: typed as strings in Ghidra so drafts show their literals."""
    img, base, ro, _ = image_for(mod)
    data = img.read_bytes()
    out = {}
    for lo, hi in ro:
        a0 = max(lo - base, 1)
        for m in STRING.finditer(data, a0 - 1 if a0 > 0 else 0, max(0, hi - base)):
            at = base + m.start()
            if at % 4 == 0:
                out[at] = len(m.group(0))
    return out


_images = {}


def image_for(mod):
    if mod not in _images:
        _images[mod] = _image_for(mod)
    return _images[mod]


def _image_for(mod):
    """(image path, base, ro ranges, uninit blocks)"""
    img = CACHE / "_img"
    img.mkdir(parents=True, exist_ok=True)
    path = img / (mod + ".bin")
    orig = config.ROOT / "orig" / VERSION
    if mod == "code.bin":
        data = (orig / "exefs" / "code.bin").read_bytes()
        ex = (orig / "exheader.bin").read_bytes()
        t, _, ts = struct.unpack_from("<III", ex, 0x10)
        r, _, rs = struct.unpack_from("<III", ex, 0x20)
        bss = struct.unpack_from("<I", ex, 0x3C)[0]
        path.write_bytes(data)
        end = t + len(data)
        return path, t, [(t, t + ts), (r, r + rs)], [((end + 0xFFF) & ~0xFFF, max(bss, 0x1000))]
    c = cro.Cro(orig / "romfs" / (mod + ".cro"))
    data = bytearray(c.data)
    kinds = c.internal_kinds()
    for at, val in c.internal().items():
        if at + 4 <= len(data):
            struct.pack_into("<I", data, at, (val + (BSS if kinds.get(at) == 3 else 0)) & 0xFFFFFFFF)
    path.write_bytes(bytes(data))
    ro = [(s, s + n) for s, n, k in c.segments if k == 0 and n]
    bss = [(BSS, n) for s, n, k in c.segments if k == 3 and n]
    return path, 0, ro, bss


def ident(name):
    return re.sub(r"[^A-Za-z0-9_$.]", "_", name)


def typed_key(path):
    """the types key a typed draft was made with (its first line), or None."""
    try:
        with open(path, encoding="utf-8") as f:
            m = re.match(r"/\* g6(?:this \S+|args) (\S+) \*/", f.readline())
        return m.group(1) if m else None
    except OSError:
        return None


_symbols = None


def manifest(mod, funcs, queue, cached, keys=None):
    global _symbols
    if _symbols is None:
        _symbols = match.read_symbols()
    sym = {}
    for (m, name), addr in _symbols.items():
        if (m or "code.bin") == mod:
            sym.setdefault(addr, name)
    lines, n = [], 0
    for r in funcs:
        start = int(r["start"], 16)
        main = int(r["main"], 16) if r.get("main") else None
        q = queue.get((mod, start))
        name = sym.get(main) if main is not None else None
        if not name and q and q.get("name"):
            name = q["name"]
        if not name:
            name = "sub_%s_%08X" % (mod.replace("code.bin", "main"), main if main is not None else start)
        if keys is not None:      # typed: this-functions whose class key changed (or never made)
            want = 1 if q is not None and start in keys and typed_key(cached / ("%08X.c" % start)) != keys[start] else 0
        else:
            want = 1 if q is not None and not (cached / ("%08X.c" % start)).exists() else 0
        n += want
        lines.append("fn\t%X\t%s\t%s\t%d" % (start, r["mode"], ident(name), want))
    return lines, n


def load_guard(limit):
    while os.getloadavg()[0] > limit:
        time.sleep(20)


def run_shard(job):
    mod, shard, shards, mf, img, base, outdir, limit, types = job
    load_guard(limit)
    proj = CACHE / "_proj" / ("%s_%d%s" % (mod, shard, "t" if types else ""))
    proj.mkdir(parents=True, exist_ok=True)
    log = CACHE / "_logs" / ("%s_%d%s.log" % (mod, shard, "t" if types else ""))
    log.parent.mkdir(parents=True, exist_ok=True)
    env = dict(os.environ, JAVA_HOME=JDK, PATH=JDK + "/bin:" + os.environ["PATH"], MAXMEM="2G", G6_THREADS="1")
    argv = ["nice", "-n", "15", str(GHIDRA / "support" / "analyzeHeadless"), str(proj), "p", "-import", str(img),
            "-loader", "BinaryLoader", "-loader-baseAddr", "0x%X" % base, "-processor", "ARM:LE:32:v6",
            "-noanalysis", SCRATCH_PROJECT, "-scriptPath", str(SCRIPTS), "-postScript", "G6Drafts.java",
            str(mf), str(outdir), str(shard), str(shards)] + ([str(types)] if types else [])
    t0, r0 = time.time(), resource.getrusage(resource.RUSAGE_CHILDREN)
    with open(log, "w") as lf:
        subprocess.run(argv, env=env, stdout=lf, stderr=subprocess.STDOUT)
    r1 = resource.getrusage(resource.RUSAGE_CHILDREN)
    cpu = r1.ru_utime + r1.ru_stime - r0.ru_utime - r0.ru_stime   # all children so far: approximate when parallel
    timing.log("ghidra_shard_typed" if types else "ghidra_shard", time.time() - t0, cpu, len(list(outdir.glob("*.c"))), "%s shard %d/%d" % (mod, shard, shards))
    return mod, shard, time.time() - t0


PROJ = CACHE.parent / "ghidra_proj"     # sync: one saved project per program
REDRAFTED = PROJ / "_redrafted.tsv"      # what the last sync redrafted (autoport.py --redrafted)
FORCE = set()                            # sync --redo: (module, Rev 2 start) redrafted whatever changed
DROP = set()                             # g6t992 sync --drop: (module, Rev 2 start) removed from the saved project
ONLY = None                              # sync --only: just these (module, Rev 2 start) are redrafted (g6t836)
DATA_REF = re.compile(r"\b_*(?:DAT|UNK|PTR_[A-Za-z_]*?)_([0-9a-f]{8})\b")     # Ghidra's unnamed data (deps "D<addr>")
DATA_NAME = re.compile(r"\b(data_\w+)")
CALLS = re.compile(r"\b(sub_[A-Za-z0-9_]*_[0-9A-Fa-f]{8}|_Z[A-Za-z0-9_$]+|FUN_[0-9a-f]{8})\(")


def unmatched_keys(queue):
    sys.path.insert(0, str(config.ROOT / "scripts"))
    import ledger
    import report
    listed = {report.parse_where(r["where"]) for r in ledger.read(report.LEDGER)}
    return {k for k, r in queue.items() if report.parse_where(r["where"]) not in listed}


def sync_plan(mod, funcs, queue, todo_keys):
    """(manifest lines, types lines, set of starts to redraft, new state) of one program: everything unmatched the
    first time; then functions whose name or this-class layout changed, or that call one whose did."""
    import ghidra_types
    import json
    d = PROJ / mod
    try:
        st = json.loads((d / "state.json").read_text())
    except (OSError, ValueError):
        st = {}
    out = TYPED / mod
    unm = {a for m, a in todo_keys if m == mod}
    protos = {"%X" % a: v for a, v in ghidra_types.protos(mod).items()}
    data = {"%X" % a: v for a, v in ghidra_types.data_names(mod).items()}
    # g6t836: unmatched functions' prototypes from the call-site evidence (count, pointers, floats, return width)
    cprotos = {"%X" % a: v for a, v in ghidra_types.callee_protos(mod).items() if "%X" % a not in protos}
    for a, n in strings_of(mod).items():
        data.setdefault("%X" % a, "-\tz:%d" % n)
    refs = {r for v in list(protos.values()) + list(cprotos.values()) + list(data.values()) for r in re.findall(r"[pS]:(\w+)", v)}
    tl, keys = ghidra_types.program_types(mod, unm, refs)
    keys = {"%X" % a: k for a, k in keys.items()}
    lines, _ = manifest(mod, funcs, queue, out)
    names = {f[1]: f[3] for f in (l.split("\t") for l in lines)}
    sizes = {"%X" % int(r["start"], 16): r["end"] for r in funcs}
    old_names, old_keys, deps = st.get("names", {}), st.get("keys", {}), st.get("deps", {})
    old_protos, old_data, old_cp = st.get("protos2", {}), st.get("data", {}), st.get("cprotos", {})
    # prototypes and data only when new or changed (a saved project keeps what was applied before)
    tl += ["proto\t%s\t%s" % (a, v) for a, v in sorted(protos.items()) if old_protos.get(a) != v]
    tl += ["%s\t%s\t%s" % ("proto" if (mod, int(a, 16)) in ghidra_types.CP_VARIADIC else "cproto", a, v)
           for a, v in sorted(cprotos.items()) if old_cp.get(a) != v]
    tl += ["data\t%s\t%s" % (a, v) for a, v in sorted(data.items()) if old_data.get(a) != v]
    if not st.get("made"):
        redo = {"%X" % a for a in unm}
    else:
        changed = {a for a in names if old_names.get(a) != names[a]}
        if "sizes" in st:                  # a starts.d cut shortened this function (g6t201): its draft is stale
            changed |= {a for a in sizes if st["sizes"].get(a, sizes[a]) != sizes[a]}
        changed |= {a for a in set(keys) | set(old_keys) if keys.get(a) != old_keys.get(a)}
        changed |= {a for a in set(protos) | set(old_protos) if protos.get(a) != old_protos.get(a)}
        changed |= {a for a in set(cprotos) | set(old_cp) if cprotos.get(a) != old_cp.get(a)}
        changed |= {"D" + a for a in set(data) | set(old_data) if data.get(a) != old_data.get(a)}
        redo = {"%X" % a for a in unm if "%X" % a in changed or "%X" % a not in deps
                or changed.intersection(deps.get("%X" % a, ()))}
    redo |= {"%X" % a for m, a in FORCE if m == mod and a in unm}      # --redo FILE
    # g6t992: starts that left the table: G6Drafts drops them; the unmatched heads now holding them are redrafted
    gone = (set(old_names) - set(names)) | {"%X" % a for m, a in DROP if m == mod and "%X" % a not in names}
    for g in gone:
        gi = int(g, 16)
        redo |= {"%X" % int(r["start"], 16) for r in funcs
                 if int(r["start"], 16) < gi < int(r["end"], 16) and int(r["start"], 16) in unm}
    rows = []
    for l in lines:
        f = l.split("\t")
        f[4] = "1" if f[1] in redo else "0"
        rows.append("\t".join(f))
    # g6t992: starts the saved project made that left the table (fnmerge merges): G6Drafts removes them; the heads
    # that took their bytes changed size (sizes above) and are redrafted
    rows += ["drop\t%s" % a for a in sorted(gone)]
    return rows, tl, redo, {"made": True, "names": names, "keys": keys, "deps": deps, "protos2": protos, "data": data, "sizes": sizes,
                            "cprotos": cprotos}


def sync_one(job):
    """one headless session on the program's saved project: import once, then apply names/types and redraft."""
    import fcntl
    import json
    mod, rows, tl, redo, state = job
    d = PROJ / mod
    d.mkdir(parents=True, exist_ok=True)
    lock = open(d / ".lock", "w")
    try:
        fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        return mod, 0, 0.0, "busy"
    img, base, ro, bss = image_for(mod)
    head = ["ro\t%X\t%X" % r for r in ro] + ["uninit\t%X\t%X" % b for b in bss]
    (d / "manifest").write_text("\n".join(head + rows) + "\n")
    (d / "types").write_text("\n".join(tl) + "\n")
    out = TYPED / mod
    out.mkdir(parents=True, exist_ok=True)
    first = not (d / "p.gpr").exists()
    src = ["-import", str(img), "-loader", "BinaryLoader", "-loader-baseAddr", "0x%X" % base, "-processor",
           "ARM:LE:32:v6"] if first else ["-process", img.name]
    env = dict(os.environ, JAVA_HOME=JDK, PATH=JDK + "/bin:" + os.environ["PATH"], MAXMEM="3G",
               G6_THREADS=str(THREADS.get(mod, 1)))
    argv = ["nice", "-n", "19", str(GHIDRA / "support" / "analyzeHeadless"), str(d), "p", *src, "-noanalysis",
            "-scriptPath", str(SCRIPTS), "-postScript", "G6Drafts.java", str(d / "manifest"), str(out), "0", "1",
            str(d / "types")]
    t0, r0 = time.time(), resource.getrusage(resource.RUSAGE_CHILDREN)
    with open(d / "last.log", "w") as lf:
        subprocess.run(argv, env=env, stdout=lf, stderr=subprocess.STDOUT)
    wall = time.time() - t0
    r1 = resource.getrusage(resource.RUSAGE_CHILDREN)
    log = (d / "last.log").read_text(errors="replace")
    made = re.search(r"G6 created \d+ functions in (\d+) ms", log)
    dec = re.search(r"G6 done ok=(\d+) bad=(\d+) (?:threads=\d+ )?decomp_ms=(\d+)", log)
    if not dec:
        return mod, 0, wall, "failed (see %s)" % (d / "last.log")
    deps = state["deps"]
    addr_of = {n: a for a, n in state["names"].items()}
    addr_of.update({v.split("\t")[0]: "D" + a for a, v in state.get("data", {}).items() if not v.startswith("-")})
    for a in redo:
        p = out / ("%08X.c" % int(a, 16))
        text = p.read_text(errors="replace") if p.exists() else ""
        dd = {"D%X" % int(x, 16) for x in DATA_REF.findall(text)} | {addr_of[x] for x in DATA_NAME.findall(text)
                                                                      if x in addr_of}
        deps[a] = sorted(({addr_of[c] for c in CALLS.findall(text) if c in addr_of} | dd) - {a}) \
            if p.exists() else []        # tried: Ghidra could not make the function; not planned again until a change
    (d / "state.json").write_text(json.dumps(state))
    note = "%s: %d redrafted, open+apply %.1f s, decompile %.1f s (%.1f ms/fn), wall %.1f s" % (
        "import" if first else "process", int(dec.group(1)), int(made.group(1)) / 1000 if made else -1,
        int(dec.group(3)) / 1000, int(dec.group(3)) / max(1, len(redo)), wall)
    timing.log("ghidra_sync", wall, r1.ru_utime + r1.ru_stime - r0.ru_utime - r0.ru_stime, len(redo), mod + " " + note)
    return mod, len(redo), wall, note


NPROC = len(os.sched_getaffinity(0)) or 4


def mem_available():
    try:
        with open("/proc/meminfo") as f:
            return next(int(l.split()[1]) * 1024 for l in f if l.startswith("MemAvailable:"))
    except (OSError, StopIteration):
        return 8 * 2 ** 30
THREADS = {}


def sync(mods, jobs, dry=False):
    t0 = time.time()
    queue = queue_rows()
    funcs = functions()
    todo = unmatched_keys(queue)
    plan = []
    for mod in sorted(mods, key=lambda m: -len(funcs.get(m, []))):
        rows, tl, redo, state = sync_plan(mod, funcs.get(mod, []), queue, todo)
        if ONLY is not None:              # g6t836 sync --only FILE: a sample A/B redrafts just these
            redo = {a for a in redo if (mod, int(a, 16)) in ONLY}
            rows = [l if l.split("\t")[1] in redo else l[:l.rfind("\t")] + "\t0" for l in rows]
        if redo or any(l.startswith(("proto\t", "cproto\t", "data\t")) for l in tl):     # or prototypes/data to apply
            plan.append((mod, rows, tl, redo, state))
    t1 = time.time()
    print("sync plan: %d programs, %d functions to redraft (%.1f s)" % (len(plan), sum(len(p[3]) for p in plan), t1 - t0),
          flush=True)
    timing.log("ghidra_sync_plan", t1 - t0, 0, sum(len(p[3]) for p in plan), "%d programs" % len(plan))
    if dry:
        for p in plan:
            print("  %-28s %6d" % (p[0], len(p[3])))
        return
    done = []
    # memory-sized (project rule): at most half of MemAvailable; a JVM 3 GB, a decompiler process ~350 MB, x1.5
    budget = mem_available() * float(os.environ.get("G6_MEM_FRAC", "0.5"))   # a worker's brief may cap it lower
    # g6t283: G6_JVM_GB = measured JVM RSS (CRO sessions peak ~0.5 GB; code.bin more), default the old 3 GB
    jvm = float(os.environ.get("G6_JVM_GB", "3")) * 2 ** 30
    jobs = max(1, min(jobs, len(plan) or 1, int(budget // (jvm * 1.5))))
    threads = max(1, min(NPROC, int((budget - jobs * jvm) // (350 * 1.5 * 2 ** 20))))
    total = max(1, sum(len(p[3]) for p in plan))
    for p in plan:        # decompiler processes per program (G6Drafts.java): its share of the threads
        THREADS[p[0]] = max(1, min(threads, round(threads * len(p[3]) / total)))
    print("sync: %d JVMs, %d decompiler threads (MemAvailable %.1f GB)" % (jobs, threads, 2 * budget / 2 ** 30), flush=True)
    with ThreadPoolExecutor(jobs) as ex:
        for mod, n, wall, note in ex.map(sync_one, plan):
            print("  %-28s %s" % (mod, note), flush=True)
            if not note.startswith(("busy", "failed")):
                done += [(mod, a) for a in next(p[3] for p in plan if p[0] == mod)]
    PROJ.mkdir(parents=True, exist_ok=True)
    REDRAFTED.write_text("".join("%s\t%s\n" % k for k in sorted(done)))
    print("sync: %d redrafted in %.1f s wall -> %s" % (len(done), time.time() - t0, REDRAFTED))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("what", nargs="?", default="run")
    ap.add_argument("--jobs", type=int, default=8)
    ap.add_argument("--redrafted-out", help="sync: write the redrafted list here instead of the shared _redrafted.tsv (g6t252: concurrent syncs overwrote each other); autoport.py --redrafted-from PATH reads it")
    ap.add_argument("--progs")
    ap.add_argument("--limit", type=int, default=0, help="at most N functions per program (test)")
    ap.add_argument("--per-shard", type=int, default=1500)
    ap.add_argument("--load", type=float, default=22)
    ap.add_argument("--typed", action="store_true", help="this-functions with our class layouts (ghidra_types.py) into "
                    + str(TYPED) + "; only those whose class changed are decompiled again")
    ap.add_argument("--list", help="run: only these functions (lines: module, Rev 2 start hex), e.g. an option A/B sample (g6t465); "
                    "decompiler settings come from G6_OPTS, the output dir from G6_CACHE")
    ap.add_argument("--drop", help="g6t992 sync: remove these starts from the saved projects (lines: module, Rev 2 start "
                    "hex): pieces fnmerge merged before the automatic old-names check existed")
    ap.add_argument("--redo", help="sync: also redraft these (lines: module, Rev 2 start hex; e.g. drafts whose "
                    "Ghidra flow was wrong)")
    ap.add_argument("--only", help="sync: redraft only these (lines: module, Rev 2 start hex): a sample A/B in a scratch "
                    "G6_CACHE (g6t836); the state then records only them as drafted")
    a = ap.parse_args()
    global REDRAFTED, ONLY
    if a.only:
        ONLY = {(p[0], int(p[1], 16)) for p in (l.split() for l in open(a.only, encoding="utf-8")) if len(p) >= 2}
    if a.redrafted_out:
        REDRAFTED = Path(a.redrafted_out)
    if a.drop:
        for line in open(a.drop, encoding="utf-8"):
            p = line.split()
            if len(p) >= 2:
                DROP.add((p[0], int(p[1], 16)))
    if a.redo:
        for line in open(a.redo, encoding="utf-8"):
            p = line.split()
            if len(p) >= 2:
                FORCE.add((p[0], int(p[1], 16)))
    queue = queue_rows()
    if a.list:
        keep = set()
        for line in open(a.list, encoding="utf-8"):
            p = line.split()
            if len(p) >= 2:
                keep.add((p[0], int(p[1], 16)))
        queue = {k: v for k, v in queue.items() if k in keep}
    funcs = functions()
    mods = sorted({m for m, _ in queue})
    if a.progs:
        mods = a.progs.split(",")
    if a.what in ("sync", "plan"):
        sync(mods if a.progs else sorted({m for m in funcs}), a.jobs, a.what == "plan")
        return
    if a.what == "status":
        for m in mods:
            q = sum(1 for k in queue if k[0] == m)
            have = len(list((CACHE / m).glob("*.c"))) if (CACHE / m).is_dir() else 0
            print("%-28s queued %6d cached %6d" % (m, q, have))
        return
    jobs = []
    for mod in sorted(mods, key=lambda m: -sum(1 for k in queue if k[0] == m)):
        outdir = (TYPED if a.typed else CACHE) / mod
        outdir.mkdir(parents=True, exist_ok=True)
        q = queue
        if a.limit:
            keep = sorted(k for k in queue if k[0] == mod)[:a.limit]
            q = {k: queue[k] for k in keep}
        types, keys = None, None
        if a.typed:
            import ghidra_types
            tl, keys = ghidra_types.program_types(mod, {k[1] for k in q if k[0] == mod})
            if not keys:
                continue
            types = CACHE / "_img" / (mod + ".types")
            types.write_text("\n".join(tl) + "\n")
        lines, n = manifest(mod, funcs.get(mod, []), q, outdir, keys)
        if not n:
            continue
        img, base, ro, bss = image_for(mod)
        head = ["ro\t%X\t%X" % r for r in ro] + ["uninit\t%X\t%X" % b for b in bss]
        mf = CACHE / "_img" / (mod + (".tmanifest" if a.typed else ".manifest"))
        mf.write_text("\n".join(head + lines) + "\n")
        shards = max(1, -(-n // a.per_shard))
        for s in range(shards):
            jobs.append((mod, s, shards, mf, img, base, outdir, a.load, types))
    print("jobs", len(jobs), flush=True)
    with ThreadPoolExecutor(a.jobs) as ex:
        for mod, shard, wall in ex.map(run_shard, jobs):
            print("done", mod, shard, "%.0fs" % wall, flush=True)


if __name__ == "__main__":
    main()
