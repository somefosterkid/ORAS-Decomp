"""the function table, from the Ghidra project.

  python -I tools/functable.py            writes config/<version>/functions.csv
  python -I tools/functable.py --census   only prints the numbers of the file there

needs the Ghidra server (tools/local/ghidra_server.py serve, run with the
Python of a venv that has pyghidra). a line per function: module, start, end, body, mode, kind, name.

- start: address in code.bin, file offset in a module (as Ghidra has them).
- end: the next function's start, or the end of the code: the function with
  its literal pool. this is the size match.py asks of a source.
- body: bytes of instructions, as Ghidra sees the function, without the pool.
- mode: arm or thumb. kind: thunk or -.
- name: Ghidra's (the game's exports demangled, ours), empty when it has none.

- class, slot, method, library: filled by tools/classify.py (see there).

addresses and names only: nothing of the game's code is in the file. starts
that Ghidra misses go in config/<version>/extra_starts.txt (module address
[thumb]), and are merged here, with those tools/starts.py writes to
discovered_starts.txt (same form): a start merged so has body 0 until Ghidra
analyses it.
"""
import bisect
import csv
import json
import marshal
import re
import socket
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import config
import tablestore

PORT = 18970
PATH = config.CONFIG / "functions.csv"
UNNAMED = re.compile(r"^(?:[ft]_|FUN_|thunk_FUN_|SUB_|LAB_)[0-9A-Fa-f_]*$|^[ft]_\w+_[0-9A-Fa-f]{8}$")


def query(args):
    try:
        with socket.create_connection(("127.0.0.1", PORT), timeout=600) as conn:
            conn.sendall((json.dumps(args) + "\n").encode())
            data = b""
            while chunk := conn.recv(65536):
                data += chunk
    except ConnectionRefusedError:
        raise SystemExit("no Ghidra server: start tools/local/ghidra_server.py serve")
    return data.decode("utf-8", "replace")


def code_range(module):
    """(start, end) of a module's code, in the addresses Ghidra uses."""
    if module == "code.bin":
        image = config.Image()
        return image.text, image.text + image.text_size
    head = (config.ORIG / "romfs" / f"{module}.cro").read_bytes()[:0xC0]
    start, size = struct.unpack_from("<II", head, 0xB0)
    return start, start + size


def extra_starts():
    out = {}
    for name in ("extra_starts.txt", "discovered_starts.txt"):
        path = config.CONFIG / name
        if path.exists():
            for line in path.read_text(encoding="utf-8").splitlines():
                parts = line.split("#")[0].split()
                if len(parts) >= 2:
                    out.setdefault(parts[0], []).append((int(parts[1], 16), "thumb" if "thumb" in parts[2:] else "arm"))
    return out


def build():
    programs = [p.strip().rsplit("/", 1)[-1] for p in query(["programs"]).splitlines() if p.strip().startswith("/")]
    extra, rows = extra_starts(), []
    for program in programs:
        module = program[:-4] if program.endswith(".cro") else program
        try:
            lo, hi = code_range(module)
        except FileNotFoundError:
            print(f"{program}: not in orig/, skipped")
            continue
        funcs = {}
        for line in query(["table", program]).splitlines():
            parts = line.split(" ", 5)
            if len(parts) < 6 or not re.fullmatch(r"[0-9A-F]+", parts[0]):
                continue
            start = int(parts[0], 16)
            if lo <= start < hi:
                funcs[start] = [int(parts[1], 16), int(parts[2]), parts[3], parts[4], parts[5].strip()]
        for start, mode in extra.get(module, []):
            funcs.setdefault(start, [start, 0, mode, "-", ""])
        starts = sorted(funcs)
        for i, start in enumerate(starts):
            body_end, body, mode, kind, name = funcs[start]
            end = starts[i + 1] if i + 1 < len(starts) else hi
            if UNNAMED.match(name):
                name = ""
            rows.append((module, f"{start:08X}", f"{end:08X}", body, mode, kind, name))
        print(f"{module}: {len(starts)}", flush=True)
    PATH.parent.mkdir(parents=True, exist_ok=True)
    with open(PATH, "w", encoding="utf-8", newline="") as f:
        w = csv.writer(f, lineterminator="\n")
        w.writerow(("module", "start", "end", "body", "mode", "kind", "name", "class", "slot", "method", "library"))
        w.writerows(r + ("", "", "", "") for r in rows)
    print("class, slot, method and library are empty: run tools/rtti.py, then tools/classify.py")


_table = None
_library = None


def counted():
    """(functions, bytes) that are code to account for: everything but the import stubs."""
    n = size = 0
    for funcs in table().values():
        for start, (end, body, mode, kind, name) in funcs.items():
            if kind != "stub":
                n += 1
                size += end - start
    return n, size


def library(module, start):
    """the library column of a function ('' when unknown or without the table)."""
    global _library
    if _library is None:
        _library = {}
        for r in tablestore.table_rows(PATH):
            _library[(r["module"], int(r["start"], 16))] = r.get("library") or ""
    return _library.get((module, start), "")


STARTS_D = config.CONFIG / "starts.d"


def worker_starts(now=True):
    """{module: [(address, mode)]} of config/<main>/starts.d/*.txt (tools/g6/addstart.py): function
    starts a worker adds without a Ghidra run; lines `module address [thumb]`, # comments.
    now: as on the disk, not as this process read them first (tablestore.data)."""
    out = {}
    for path in tablestore.names(STARTS_D, "*.txt", now):
        for line in (tablestore.text(path, now) or "").splitlines():
            parts = line.split("#")[0].split()
            if len(parts) >= 2:
                out.setdefault(parts[0], []).append((int(parts[1], 16), "thumb" if "thumb" in parts[2:] else "arm"))
    return out


def split_entries(funcs, starts):
    """funcs {start: (end, body, mode, kind, name)} with each new start cutting the entry that
    holds it: that entry ends there (its body no longer than that), the new one runs to the old end
    with the body the holder had past the cut (Ghidra's exact body is not known, as for extra_starts.txt)."""
    import bisect
    keys = sorted(funcs)        # g6t1293 (g6t1277): sorted once; sorting per start was 0.45 of 0.98 CPU-s per check
    for at, mode in sorted(starts):
        if at in funcs:
            if mode == "thumb" and funcs[at][2] != "thumb":     # g6t228: a "thumb" line re-marks a row Ghidra read as ARM
                funcs[at] = funcs[at][:2] + ("thumb",) + funcs[at][3:]
            continue
        i = bisect.bisect_right(keys, at) - 1
        if i < 0 or not (keys[i] < at < funcs[keys[i]][0]):
            continue
        end, body, m, kind, name = funcs[keys[i]]
        funcs[keys[i]] = (at, min(body, at - keys[i]), m, kind, name)
        # the new entry's code length: what the holder's body had past the cut (else the whole range, pool included)
        cut = at - keys[i]
        funcs[at] = (end, body - cut if body > cut else end - at, mode, "-", "")
        keys.insert(i + 1, at)


def worker_merges(now=True):
    """{module: [address]} of config/<main>/merges.txt: function starts that lie inside the entry
    before them (g6t500); lines: module address, # comments."""
    out = {}
    for line in (tablestore.text(config.CONFIG / "merges.txt", now) or "").splitlines():
        parts = line.split("#")[0].split()
        if len(parts) >= 2:
            out.setdefault(parts[0], []).append(int(parts[1], 16))
    return out


def merge_entries(funcs, drops):
    """each address of drops that starts an entry of funcs, abutting the entry before it, is joined to
    that one: it ends where the dropped one ended, its body runs up to the end of the dropped body."""
    import bisect
    keys = sorted(funcs)
    for at in sorted(drops):
        if at not in funcs:
            continue
        i = bisect.bisect_left(keys, at) - 1
        if i < 0 or funcs[keys[i]][0] != at:
            continue
        p = keys[i]
        send, sbody = funcs[at][0], funcs[at][1]
        funcs[p] = (send, at - p + sbody) + funcs[p][2:]
        funcs.pop(at)
        keys.pop(i + 1)


def table():
    """{module: {start: (end, body, mode, kind, name)}} of functions.csv plus the workers' starts.d,
    or {} when there is none."""
    global _table2
    if _table2 is None:
        _table2 = tablestore.made(tablestore.by_module("functable", inputs(), _build, [__file__], _entries, _Modules))
    return _table2


_table2 = None


def reload():
    """for a tool that wrote one of the table's files: table() is made of them anew (and nothing is kept any more: tablestore.forget)."""
    global _table, _table2, _library
    tablestore.forget()
    _table = _table2 = _library = None
    _modes.clear()


def _build():
    base = _csv_table()
    extra = worker_starts(now=False)
    if extra and base:
        base = {m: dict(f) for m, f in base.items()}
        for module, starts in extra.items():
            if module in base:
                split_entries(base[module], starts)
    merges = worker_merges(now=False)
    if merges and base:
        base = {m: dict(f) for m, f in base.items()}
        for module, drops in merges.items():
            if module in base:
                merge_entries(base[module], drops)
    return base


def inputs(now=False):
    """every file table() is made of, for tablestore and the judge's stamp: [(name, content)]."""
    files = [PATH, config.CONFIG / "merges.txt", *tablestore.names(STARTS_D, "*.txt", now)]
    return [(f.name, tablestore.data(f, now)) for f in files]


def _entries(t):
    """sections "e:M" of the kept table: a module's entries for one lookup (sorted starts, offsets, marshalled entries)."""
    out = {}
    for m, funcs in t.items():
        starts, offs, blob = sorted(funcs), [0], bytearray()
        for s in starts:
            blob += marshal.dumps(funcs[s])
            offs.append(len(blob))
        n = len(starts)
        out["e:" + m] = struct.pack(f"<I{n}I{n + 1}I", n, *starts, *offs) + blob
    return out


class _Modules(tablestore.ByModule):
    """table() in the child that judges one source (tablestore.ONE_CHECK); one() reads a single entry."""

    def one(self, module, start):
        if module in self.got or module not in self.names:
            return self.got.get(module, {}).get(start)
        try:
            b = self.e.section("e:" + module)
            n, = struct.unpack_from("<I", b)
            i = bisect.bisect_left(range(n), start, key=lambda k: struct.unpack_from("<I", b, 4 + 4 * k)[0])
            if i == n or struct.unpack_from("<I", b, 4 + 4 * i)[0] != start:
                return None
            at, end = struct.unpack_from("<II", b, 4 + 4 * n + 4 * i)
            blob = 8 + 8 * n
            return marshal.loads(b[blob + at:blob + end])
        except tablestore.BAD:
            self.full()
            return self.got.get(module, {}).get(start)


def one(module, start):
    """table().get(module, {}).get(start), without the rest of the table when the store has it."""
    t = table()
    return t.one(module, start) if isinstance(t, _Modules) else t.get(module, {}).get(start)


def _version_inputs(version, *names):
    """the files of config/<version> named, for tablestore, and the version (its name decides what translate does)."""
    return [("version", version.encode())] + [(n, tablestore.data(config.ROOT / "config" / version / n)) for n in names]


def keep_map(version):
    """config.version_map's parsed map.csv of a version from the store (0.15 s by csv), put where version_map looks for it."""
    path = config.ROOT / "config" / version / "map.csv"
    if version == config.MAIN or version in config._maps or tablestore.data(path) is None:
        return

    def build():            # config.py opens the file itself
        config._maps.pop(version, None)
        config.version_map(version, "")
        if not tablestore.same([path]):
            tablestore.taint()
        return config._maps[version]
    config._maps[version] = tablestore.made(tablestore.by_module(
        "map", _version_inputs(version, "map.csv"), build, [__file__, config.__file__]))


_READERS = config.Image, config.version_map, config.datamap, config.dataspans


def maps_ours(version):
    """True when config's tables of a version's map.csv and datamap.csv are of the bytes tablestore.data() has, the ones keys and
    stamps hash. config.py opens the files itself (it is in sweep.tool_key: an edit of it re-judges the whole pool), so a table
    it read before is compared with one read now, while the files are untouched since data()."""
    if _READERS != (config.Image, config.version_map, config.datamap, config.dataspans):       # a test's
        return False
    if version == config.MAIN:
        return True
    folder = config.ROOT / "config" / version
    keep_map(version)
    todo = []
    for memo, read, name in ((config._maps, config.version_map, "map.csv"), (config._datamaps, config.datamap, "datamap.csv"),
                             (config._dataspans, config.dataspans, "datamap.csv")):
        was = memo.get(version)
        if was is not None and tablestore.is_made(was) or tablestore.data(folder / name) is None and was is None and name == "map.csv":
            continue
        tablestore.data(folder / name)
        memo.pop(version, None)
        read(version, "")
        now = memo[version]
        if was is not None:
            memo[version] = was         # images hold parts of it
            if was != now:
                return False
        todo.append((memo[version], folder / name))
    if not tablestore.same(p for _, p in todo):
        return False
    for t, _ in todo:
        tablestore.made(t)
    return True


_modes = {}


def modes(image):
    """{function start at the image's own address: 'arm' / 'thumb'} of a program."""
    module = image.name[:-4] if image.name.endswith(".cro") else image.name

    def make(m, im):
        return {im.translate(start): entry[2] for start, entry in table().get(m, {}).items()}
    if image.version == config.MAIN or config.ORIG.exists():    # translate reads the main version's files: not an input here
        return make(module, image)
    if not tablestore.is_made(table()) or not maps_ours(image.version):
        return make(module, image)
    if image.version not in _modes:
        def build():
            return {m: make(m, config.Image(m, image.version)) for m in table()}
        try:
            _modes[image.version] = tablestore.by_module(
                "modes", inputs() + _version_inputs(image.version, "map.csv", "datamap.csv"), build, [__file__, config.__file__])
        except OSError:         # a module of the table with no file in this dump
            _modes[image.version] = {}
    got = _modes[image.version].get(module)
    return make(module, image) if got is None else got


def destructors(now=True):
    """the destructors' names (functions.csv) as the slow caches' stamps have them: MODULE:START:CLASS| each."""
    return "".join(f"{r['module']}:{r['start']}:{r['class']}|" for r in tablestore.table_rows(PATH, now)
                   if r["method"].startswith("~")).encode()


def _csv_table():
    global _table
    if _table is None:
        _table = {}
        for r in tablestore.table_rows(PATH):
            _table.setdefault(r["module"], {})[int(r["start"], 16)] = (int(r["end"], 16), int(r["body"]), r["mode"], r["kind"], r["name"])
    return _table


def census():
    t = table()
    if not t:
        raise SystemExit(f"no {PATH}")
    total = named = thumb = thunks = 0
    bins = [(0, 16), (16, 64), (64, 256), (256, 1024), (1024, 4096), (4096, 1 << 30)]
    count, size = [0] * len(bins), [0] * len(bins)
    for module, funcs in t.items():
        for start, (end, body, mode, kind, name) in funcs.items():
            total += 1
            named += bool(name)
            thumb += mode == "thumb"
            thunks += kind == "thunk"
            for i, (lo, hi) in enumerate(bins):
                if lo < end - start <= hi:
                    count[i] += 1
                    size[i] += end - start
    code = len(t.get("code.bin", {}))
    print(f"{total} functions: {code} in code.bin, {total - code} in {len(t) - 1} modules")
    print(f"named {named}, thumb {thumb}, thunks {thunks}")
    print(f"{'bytes':>14} {'functions':>10} {'share':>6} {'KiB':>8} {'share':>6}")
    for (lo, hi), n, s in zip(bins, count, size):
        label = f"{lo + 1}-{hi}" if hi < 1 << 30 else f"over {lo}"
        print(f"{label:>14} {n:10} {100 * n / total:5.1f}% {s / 1024:8.0f} {100 * s / sum(size):5.1f}%")


if __name__ == "__main__":
    config.options(__doc__, "--census")
    if "--census" not in sys.argv:
        build()
    census()
