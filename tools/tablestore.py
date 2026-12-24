"""tables made once and kept: the finished result of a slow pure function of some files, in $G6_CACHE/tables/ (g6t1299).

  t = tablestore.kept("dtors", [("functions.csv", tablestore.data(PATH))], build, [__file__])

the CPU audit g6t1277: 76% of all CPU was match.py _table, and most of that re-made the same function table in every process.
an entry is named by a hash of ALL that its value depends on (and holds that name itself):
  - the content (not the date) of every input the caller lists;
  - the content of the tool files that make it, and of this file;
  - the Python version (sys.version) and the format below.
so worktrees with other code or tables use other entries, and nothing is ever to be invalidated.

one state per process (g6t1322): data() reads a file once and remembers its bytes; every judge table (functable, match.py's symbols, stubs, vtables ...) is parsed from those bytes and every key and stamp hashes the same bytes. so a file that
another agent edits while this process runs changes neither the tables nor the keys here: a value is never kept under the name of
a content it was not made from. build() must take its inputs from data(); a reader that wants the disk as it is now says now=True.

never a wrong answer, at worst the old speed:
  - a missing, short or damaged entry, or one with another key in it, is a miss: build() runs as before;
  - a tool file changed since this process started, or a .pyc older than its source's last change (Python compares only size and
    second), so the code in memory may not be the file's: the store is off in this process;
  - forget() (a tool that wrote a table and reads it again) turns it off too: older tables may still be in memory;
  - entries are written to a temp name and os.replace()d in; no write error is an error.
G6_TABLESTORE=0 turns it off. pruned when an entry is saved: of each name the KEEP last used stay, and none unused for DAYS.

file: MAGIC, the key (40 bytes), 4 bytes index length, sha1 of key + index, index = marshal {section: (offset, length, sha1)}, then
the sections (marshal, or raw bytes)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), ".."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import hashlib
import io
import marshal
import os
import struct
import sys
import time
from collections.abc import Mapping
from pathlib import Path

MAGIC = b"G6TS2\n"
KEEP, DAYS = 60, 5
HERE = os.path.abspath(__file__)
ONE_CHECK = False       # True in the child that judges one source (match.py _table): tables are read module by module
BAD = (OSError, ValueError, EOFError, TypeError, KeyError, struct.error)     # what a damaged entry raises
_data = {}              # path: the bytes this process works with (None: no file)
_seen = {}              # path: _stat() just before they were read
_names = {}
_made = []
_sha = {}
_code = {}
_mixed = False
stats = {"hit": 0, "miss": 0, "off": 0}      # for the tests


def _process_start():
    """when this process started, by the wall clock (0 = not known: the store stays off)."""
    try:
        with open("/proc/self/stat", encoding="ascii", errors="replace") as f:
            ticks = int(f.read().rsplit(")", 1)[1].split()[19])
        return time.time() - (time.clock_gettime(time.CLOCK_BOOTTIME) - ticks / os.sysconf("SC_CLK_TCK"))
    except (OSError, ValueError, IndexError, AttributeError):
        return 0.0


_START = _process_start()       # at import: a forked worker has the code its parent loaded


def folder():
    return Path(os.environ.get("G6_CACHE", f"{_G6_ROOT}/cache")) / "tables"


def _stat(path):
    try:
        st = os.stat(path)
    except OSError:
        return None
    return st.st_ino, st.st_size, st.st_mtime_ns, st.st_ctime_ns


def data(path, now=False):
    """a file's bytes, None when there is none: read once per process (the text above). now: as it is on the disk, not remembered."""
    path = str(path)
    if not now and path in _data:
        return _data[path]
    seen = _stat(path)
    try:
        with open(path, "rb") as f:
            got = f.read()
    except (FileNotFoundError, NotADirectoryError):
        got = None
    if not now:
        _seen[path], _data[path] = seen, got
    return got


def names(folder, pattern, now=False):
    """sorted(folder.glob(pattern)), listed once per process like data()."""
    k = str(folder), pattern
    if now or k not in _names:
        got = sorted(Path(folder).glob(pattern))
        if now:
            return got
        _names[k] = got
    return _names[k]


def text(path, now=False):
    """data() as open(encoding="utf-8").read() gives it, None when there is no file."""
    b = data(path, now)
    return None if b is None else b.decode("utf-8").replace("\r\n", "\n").replace("\r", "\n")


def table_rows(path, now=False):
    """csv.DictReader over data(), no rows when there is no file."""
    b = data(path, now)
    return csv.DictReader(io.StringIO("" if b is None else b.decode("utf-8"), newline=""))


def same(paths):
    """True when none of these files was touched since data() read them (inode, size, dates: a change taken back counts too):
    for code that reads them by itself."""
    return all(str(p) in _data and _seen[str(p)] == _stat(p) for p in paths)


def taint():
    """a table in memory may not be of data()'s bytes: nothing is kept in this process any more."""
    global _mixed
    _mixed = True


def forget():
    """data() reads the disk again. tables of the old bytes may still be in memory: taint()."""
    taint()
    for d in (_data, _seen, _names, _sha):
        d.clear()


def mixed():
    return _mixed


def made(table):
    """marks a table as made from data(): what is computed from it may be kept (not from a table a test or tool put there)."""
    _made.append(table)
    return table


def is_made(table):
    return any(table is m for m in _made)


def _pyc_is(path, text, st):
    """False when Python may have run an old .pyc of this file: it takes one whose source had the same size and mtime second,
    so an edit within that second is not seen. a .pyc written before the source's last change is compared with the source."""
    from importlib.util import cache_from_source
    now = time.time_ns()
    try:
        pyc = cache_from_source(path)
        made_at = os.stat(pyc).st_mtime_ns
        if made_at > st.st_ctime_ns:
            return True
        with open(pyc, "rb") as f:
            b = f.read()
    except (OSError, NotImplementedError):
        return True
    flags, mtime, size = struct.unpack_from("<III", b, 4) if len(b) >= 16 else (0, 0, 0)
    if flags == 0 and (mtime, size) != (int(st.st_mtime) & 0xFFFFFFFF, st.st_size & 0xFFFFFFFF):
        return True                     # Python does not take it either
    try:
        if marshal.loads(b[16:]) == compile(text, path, "exec", dont_inherit=True):
            try:                        # only the date of the change moved (a copy, chmod): not compared again
                os.utime(pyc, ns=(now - 50_000_000, now - 50_000_000))
            except OSError:
                pass
            return True
    except (*BAD, SyntaxError):
        pass
    print(f"tablestore: Python runs an old {pyc}: {path} was edited within one second without a change of size; touch it", file=sys.stderr)
    return False


def _code_of(path):
    """sha1 of a tool file when it is what this process runs, else None."""
    try:
        with open(path, "rb") as f:
            text = f.read()
        st = os.stat(path)              # after the read: an edit in between is seen
    except OSError:
        return None
    if max(st.st_mtime, st.st_ctime) >= _START - 1 or path.endswith(".py") and not _pyc_is(path, text, st):
        return None
    return hashlib.sha1(text).digest()


def code_hash(files):
    """sha1 over the tool files, None when one may not be what this process runs (changed since it started, less 1 s)."""
    h = hashlib.sha1()
    for path in (HERE, *map(os.path.abspath, map(str, files))):
        if path not in _code:
            _code[path] = _code_of(path)
        if _code[path] is None:
            return None
        h.update(os.path.basename(path).encode() + b"|" + _code[path])
    return h.hexdigest()


def digest(b):
    """sha1 of an input; the large ones that several keys share are hashed once (_sha keeps them alive: the id is their own)."""
    if len(b) < 4096:
        return hashlib.sha1(b).hexdigest()
    at, h = _sha.get(id(b), (None, None))
    if at is not b:
        h = hashlib.sha1(b).hexdigest()
        _sha[id(b)] = b, h
    return h


def key(name, inputs, code):
    """the entry's key, None when the store is off. inputs: [(label, bytes or None)]."""
    if os.environ.get("G6_TABLESTORE") == "0" or _mixed:
        return None
    c = code_hash(code)
    if c is None:
        return None
    h = hashlib.sha1(repr((MAGIC, name, sys.version, sys.implementation.cache_tag, sys.byteorder, marshal.version, c)).encode())
    for label, b in inputs:
        h.update(repr((label, None if b is None else (len(b), digest(b)))).encode())
    return h.hexdigest()


class Entry:
    """an open entry; section() gives a section's bytes, or raises ValueError / OSError when it is damaged."""

    def __init__(self, path, k):
        self.path = path
        n = len(MAGIC)
        with open(path, "rb") as f:
            head = f.read(n + 64)
            if len(head) != n + 64 or not head.startswith(MAGIC) or head[n:n + 40] != k.encode():
                raise ValueError("no entry of this key")
            size, = struct.unpack_from("<I", head, n + 40)
            index = f.read(size)
            if len(index) != size or hashlib.sha1(head[n:n + 40] + index).digest() != head[n + 44:]:
                raise ValueError("damaged index")
            self.index = marshal.loads(index)
            self.start = len(head) + size
            end = self.start + max((o + n for o, n, _ in self.index.values()), default=0)
            if os.fstat(f.fileno()).st_size != end:
                raise ValueError("wrong length")
        self.blobs = {}

    def drop(self):
        """a damaged section: the file goes, so the next process that builds the table keeps it again."""
        try:
            os.unlink(self.path)
        except OSError:
            pass

    def section(self, name):
        if name not in self.blobs:
            at, size, sha = self.index[name]
            with open(self.path, "rb") as f:
                f.seek(self.start + at)
                b = f.read(size)
            if len(b) != size or hashlib.sha1(b).digest() != sha:
                raise ValueError("damaged section")
            self.blobs[name] = b
        return self.blobs[name]

    def value(self, name=""):
        return marshal.loads(self.section(name))


class ByModule(Mapping):
    """a {module: value} table of an entry (section "modules": their names in order, "t:M": a module's value) for the one-check
    child: a module is read when it is asked for. rebuild() makes the whole table as before, when the entry is damaged."""

    def __init__(self, e, rebuild):
        self.e, self.rebuild, self.names, self.got = e, rebuild, dict.fromkeys(e.value("modules")), {}

    def full(self):
        self.got = self.rebuild()
        self.names = dict.fromkeys(self.got)

    def __getitem__(self, module):
        if module not in self.got and module in self.names:
            try:
                self.got[module] = self.e.value("t:" + module)
            except BAD:
                self.e.drop()
                self.full()
        return self.got[module]

    def __contains__(self, module):
        return module in self.names

    def __iter__(self):
        return iter(self.names)

    def __len__(self):
        return len(self.names)


def by_module(name, inputs, build, code, more=None, lazy=None):
    """build()'s {module: value}: from the store when it is there, module by module in the one-check child (lazy: the
    ByModule to use), whole in every other process (it may outlive the entry). more(value): further sections to keep."""
    def both():
        t = build()
        out = {"modules": marshal.dumps(list(t)), **{"t:" + m: marshal.dumps(v) for m, v in t.items()}}
        return t, {**out, **(more(t) if more else {})}
    e, v = entry(name, inputs, both, code)
    if e is None:
        return v
    try:
        return (lazy or ByModule)(e, build) if ONE_CHECK else {m: e.value("t:" + m) for m in e.value("modules")}
    except BAD:
        e.drop()
        return build()


def load(name, k):
    """the Entry kept under a key, or None."""
    if k is None:
        stats["off"] += 1
        return None
    path = folder() / f"{name}-{k}.bin"
    try:
        e = Entry(path, k)
    except BAD:
        stats["miss"] += 1
        return None
    stats["hit"] += 1
    try:                                # last use, for prune(): once an hour
        if time.time() - os.stat(path).st_mtime > 3600:
            os.utime(path)
    except OSError:
        pass
    return e


def good(path, k):
    """True when the entry is there, whole."""
    try:
        e = Entry(path, k)
        for n in e.index:
            e.section(n)
        return True
    except BAD:
        return False


def save(name, k, sections):
    """keeps {section: bytes} under a key, whole or not at all. nothing to do when a good entry is there or another process is
    writing it (its temp file; a dead writer's goes after an hour: prune)."""
    if k is None:
        return
    where = folder()
    path = where / f"{name}-{k}.bin"
    if good(path, k):
        return
    index, at = {}, 0
    for s, b in sections.items():
        index[s] = (at, len(b), hashlib.sha1(b).digest())
        at += len(b)
    head = marshal.dumps(index)
    tmp = where / f"{name}-{k}.tmp"
    try:
        where.mkdir(parents=True, exist_ok=True)
        with open(tmp, "xb") as f:
            try:
                f.write(MAGIC + k.encode() + struct.pack("<I", len(head)) + hashlib.sha1(k.encode() + head).digest() + head)
                for b in sections.values():
                    f.write(b)
                f.flush()
                os.replace(tmp, path)
            except BaseException:
                tmp.unlink(missing_ok=True)
                raise
        prune(name)
    except FileExistsError:
        prune(name)
    except OSError:
        pass


def prune(name, keep=None, days=None):
    """of the entries of one name: the KEEP last used stay, none unused for DAYS; temp files of dead writers go after an hour."""
    now, mine = time.time(), []
    for p in folder().glob(f"{name}-*"):
        rest = p.name[len(name) + 1:]
        if len(rest.split(".")[0]) != 40:       # another name that starts with this one
            continue
        try:
            t = p.stat().st_mtime
            if p.suffix == ".tmp":
                if now - t > 3600:
                    p.unlink()
            else:
                mine.append((t, p))
        except OSError:
            pass
    mine.sort(key=lambda x: x[0], reverse=True)
    for n, (t, p) in enumerate(mine):
        if n >= (KEEP if keep is None else keep) or now - t > (DAYS if days is None else days) * 86400:
            try:
                p.unlink()
            except OSError:
                pass


def entry(name, inputs, build, code):
    """(Entry, None) when kept, else (None, build()'s value): build returns (value, {section: bytes}), made of nothing but the
    bytes of inputs ([(label, bytes or None)], from data())."""
    k = key(name, inputs, code)
    e = load(name, k)
    if e is not None:
        return e, None
    value, sections = build()
    if not _mixed:
        save(name, k, sections)
    return None, value


def kept(name, inputs, build, code):
    """build()'s value (what marshal can hold: numbers, str, bytes, tuples, lists, dicts), from the store when it is there."""
    def both():
        v = build()
        return v, {"": marshal.dumps(v)}
    e, v = entry(name, inputs, both, code)
    if e is not None:
        try:
            return e.value()
        except BAD:
            e.drop()
            return build()
    return v
