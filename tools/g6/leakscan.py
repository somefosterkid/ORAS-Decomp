"""leak scan: no game bytes in tracked files (BW rom_leak_check idea, small version).

  python3 -I tools/g6/leakscan.py [--files F ...]     default: every tracked file (full); gate quick passes its changed files

Dump = every file under $G6_DUMP (default $G6_ROOT/dump) of each game. 32-byte windows of the dump are hashed at
stride 16 (cached in $G6_CACHE); every offset of each candidate stream is looked up, a hit is verified and extended;
a shared run >= MINRUN (48) bytes is a finding (any such run holds one stride-16 window). A text file is scanned
raw, as UTF-16LE and by its integer literals packed as u8/u16/u32 little endian (a C array copied from the dump).
Also: a tracked binary (NUL bytes) over 4 KB that is not in tools/g6/leakscan_allow.txt is a finding.
Prints paths and offsets only, never bytes. Exit 1 on findings.
Cache (g6t113): each file's result is kept by content (sha1 of its bytes + source-suffix flag) in $G6_CACHE/leakscan_files.pkl,
valid while the dump files and this tool's code are unchanged (LRU cap 100k entries, shared by all worktrees); only new
content is scanned, in a fork pool at nice 19 (all cores, capped at half of MemAvailable / 450 MB). LEAKSCAN_NOCACHE=1: cold run.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import hashlib
import os
import pickle
import re
import struct
import subprocess
import sys
import time
import numpy as np
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import ramdir  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent.parent
DUMP = Path(os.environ.get("G6_DUMP", os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/dump"))
CACHE = Path(os.environ.get("G6_CACHE", os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/cache"))
MINRUN, WIN, STRIDE = 48, 32, 16
COMMENT = re.compile(rb"//[^\n]*|/\*.*?\*/", re.S)
NUM = re.compile(rb"\b(0[xX][0-9a-fA-F]+|\d+)[uUlL]*\b")
SRC_EXT = {".cpp", ".c", ".h", ".hpp", ".inc", ".s", ".txt"}


W = np.random.RandomState(6).randint(1, 2**62, size=WIN).astype(np.uint64) | np.uint64(1)


def winhash(b, stride=1):
    """uint64 hash of every WIN-byte window of b at the given stride (numpy, wraps mod 2**64) and the offsets."""
    a = np.frombuffer(b, dtype=np.uint8).astype(np.uint64)
    m = len(a) - WIN + 1
    if m <= 0:
        return np.zeros(0, np.uint64), np.zeros(0, np.int64)
    acc = np.zeros(m, np.uint64)
    for k in range(WIN):
        acc += a[k:k + m] * W[k]
    return acc[::stride], np.arange(0, m, stride)


def dump_files():
    return sorted(p for p in DUMP.rglob("*") if p.is_file()) if DUMP.is_dir() else []


def load_dump():
    files = dump_files()
    sig = [(str(p), p.stat().st_size, p.stat().st_mtime_ns) for p in files]
    pk = CACHE / "leakscan_dump.pkl"
    try:
        s, hs = pickle.loads(pk.read_bytes())
        if s == sig:
            return files, hs
    except Exception:
        pass
    parts = []
    for p in files:
        h, _ = winhash(p.read_bytes(), STRIDE)
        parts.append(h)
    hs = np.unique(np.concatenate(parts)) if parts else np.zeros(0, np.uint64)
    CACHE.mkdir(parents=True, exist_ok=True)
    tmp = pk.with_suffix(f".{os.getpid()}.tmp")
    tmp.write_bytes(pickle.dumps((sig, hs)))
    os.replace(tmp, pk)
    return files, hs


def streams(path, data):
    yield "raw", data
    if path.suffix in SRC_EXT:
        yield "utf16", data.decode("utf-8", "replace").encode("utf-16le")
        nums = [int(m.group(1), 16 if m.group(1)[:2] in (b'0x', b'0X') else 10) for m in NUM.finditer(COMMENT.sub(b' ', data))]
        for name, f, mask in (("u8", "B", 0xFF), ("u16", "<H", 0xFFFF), ("u32", "<I", 0xFFFFFFFF)):
            sel = [n for n in nums if n <= mask]
            if len(sel) * struct.calcsize(f) >= MINRUN:
                yield name, b"".join(struct.pack(f, n) for n in sel)


def printable(s):
    return all(32 <= c < 127 or c in (9, 10, 13) for c in s)


def structured(run, width):
    """a packed run worth flagging: >= 16 distinct bytes and not a counter (a few distinct steps between words)."""
    if len(set(run)) < 16:
        return False
    ws = [int.from_bytes(run[i:i + width], "little") for i in range(0, len(run) - width + 1, width)]
    return len({y - x for x, y in zip(ws, ws[1:])}) > 2


def scan_stream(s, hs, dumps, packed=0):
    """runs >= MINRUN shared with the dump that are not plain ASCII text (symbol names and strings are public)."""
    out = []
    h, offs = winhash(s)
    pos = np.searchsorted(hs, h)
    pos[pos >= len(hs)] = 0
    cand = offs[hs[pos] == h]
    n = len(s)
    nxt = 0
    for o in cand.tolist():
        if o < nxt:
            continue
        w = s[o:o + WIN]
        if len(set(w)) <= 4:
            continue
        for d in dumps:
            i = d.find(w)
            if i >= 0:
                a = 0
                while o + a + WIN < n and i + a + WIN < len(d) and s[o + a + WIN] == d[i + a + WIN]:
                    a += 1
                b = 0
                while o - b > 0 and i - b > 0 and s[o - b - 1] == d[i - b - 1]:
                    b += 1
                run = WIN + a + b
                if run >= MINRUN and not printable(s[o - b:o + WIN + a]) and (not packed or structured(s[o - b:o + WIN + a], packed)):
                    out.append((o - b, run))
                nxt = o + a + 1
                break
    return out


def mem_jobs(n, per_mb=300):
    """worker count: all cores, capped so the pool uses at most half of MemAvailable (per_mb x 1.5 a worker)."""
    try:
        avail = int(next(l.split()[1] for l in open("/proc/meminfo") if l.startswith("MemAvailable"))) // 1024
    except Exception:
        avail = 4096
    return max(1, min(len(os.sched_getaffinity(0)) or 1, n, int(avail / 2 / (per_mb * 1.5))))


_W = {}


def _init(hs, dumps):
    try:
        os.nice(19)
    except OSError:
        pass
    _W["hs"], _W["dumps"] = hs, dumps


def _scan_one(job):
    """(key, path) -> (key, [(stream, offset, run)]): the content scan of one file (no allowlist, no binary rule)."""
    key, f = job
    p = ROOT / f
    out = []
    for name, s in streams(p, p.read_bytes()):
        for off, run in scan_stream(s, _W["hs"], _W["dumps"], {'u8': 1, 'u16': 2, 'u32': 4}.get(name, 0)):
            out.append((name, off, run))
    return key, out


CAP = 100000  # result cache entries kept (least recently used dropped first)


def cache_sig(dfiles):
    """what every cached result depends on besides the file's own bytes: the dump files and this tool's code."""
    h = hashlib.sha1(Path(__file__).read_bytes())
    for p in dfiles:
        st = p.stat()
        h.update(f"{p}|{st.st_size}|{st.st_mtime_ns}\n".encode())
    return h.hexdigest()


def load_results(sig):
    try:
        s, ent = pickle.loads(ramdir.cache(CACHE / "leakscan_files.pkl").read_bytes())
        return ent if s == sig else {}
    except Exception:
        return {}


def save_results(sig, new, used):
    """merge this run's results into the shared cache (other worktrees write it too), LRU cap, atomic replace."""
    ent = load_results(sig)
    now = time.time()
    for k in used:
        if k in ent:
            ent[k] = (ent[k][0], now)
    for k, v in new.items():
        ent[k] = (v, now)
    if len(ent) > CAP:
        ent = dict(sorted(ent.items(), key=lambda kv: kv[1][1])[-CAP:])
    CACHE.mkdir(parents=True, exist_ok=True)
    pk = ramdir.cache(CACHE / "leakscan_files.pkl")
    tmp = pk.with_suffix(f".{os.getpid()}.tmp")
    tmp.write_bytes(pickle.dumps((sig, ent)))
    os.replace(tmp, pk)


def main():
    t0 = time.time()
    a = sys.argv[1:]
    if "--files" in a:
        files = [f for f in a[a.index("--files") + 1:] if (ROOT / f).is_file()]
    else:
        files = subprocess.run(["git", "-C", str(ROOT), "ls-files"], capture_output=True, text=True).stdout.split()
    allow = set()
    ap = ROOT / "tools/g6/leakscan_allow.txt"
    if ap.exists():
        allow = {l.split("#")[0].strip() for l in ap.read_text().splitlines()} - {""}
    dfiles = dump_files()
    if not dfiles:
        print("leakscan: no dump at", DUMP, "(skipped)")
        return 0
    sig = cache_sig(dfiles)
    ent = {} if os.environ.get("LEAKSCAN_NOCACHE") else load_results(sig)
    bad, todo, keys = [], {}, []
    for f in files:
        if f in allow:
            continue
        p = ROOT / f
        if not p.is_file():
            continue
        data = p.read_bytes()
        if b"\0" in data and len(data) > 4096:
            bad.append(f"{f}: tracked binary {len(data)} bytes (allowlist tools/g6/leakscan_allow.txt)")
            continue
        # a result depends on the bytes and on whether the suffix adds the utf16 / packed-literal streams
        key = hashlib.sha1(data).hexdigest() + ("s" if p.suffix in SRC_EXT else "b")
        keys.append((f, key))
        if key not in ent and key not in todo:
            todo[key] = (len(data), f)
    t1 = time.time()
    new, jobs = {}, 0
    if todo:
        _, hs = load_dump()  # sorted unique uint64 window hashes
        dumps = [p.read_bytes() for p in dfiles]
        work = [(k, f) for k, (n, f) in sorted(todo.items(), key=lambda kv: -kv[1][0])]  # biggest first
        # a pool only pays for a cold run: a merge's few changed files scan faster in this process
        jobs = mem_jobs(len(work)) if sum(n for n, _ in todo.values()) > 8 << 20 else 1
        if jobs > 1:
            import multiprocessing as mp
            with mp.get_context("fork").Pool(jobs, _init, (hs, dumps)) as pool:
                new = dict(pool.imap_unordered(_scan_one, work, chunksize=1))
        else:
            _init(hs, dumps)
            new = dict(map(_scan_one, work))
    for f, key in keys:
        for name, off, run in (new[key] if key in new else ent[key][0]):
            bad.append(f"{f}: {run}-byte run of dump data at {name} offset {off}")
    if not os.environ.get("LEAKSCAN_NOCACHE"):
        save_results(sig, new, {k for _, k in keys if k not in new})
    for b in bad[:40]:
        print("FAIL leak", b)
    print(f"leakscan: {len(files)} files ({len(keys) - len(new)} cached, {len(new)} scanned, {jobs} jobs {time.time() - t1:.1f} s), "
          f"{len(dfiles)} dump files, {time.time() - t0:.1f} s: {'FAIL' if bad else 'clean'}")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
