#!/usr/bin/env python3
"""the judge's stamp, check cache and kept tables belong to one state of the files (review g6t1318)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("orig")  # skip cleanly without the prerequisites
import os
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
HEAD = """
import sys, os, time, py_compile
sys.path[:0] = ['tools/g6', 'tools']
import tablestore, config, functable, match
tablestore._START += 1e6        # the tool files may be seconds old in a test
D = os.environ['G6_CACHE']; V = config.VERSION; seen = tablestore._data
files = lambda n: list(tablestore.folder().glob(n + '-*'))
"""


class State(unittest.TestCase):
    def ok(self, code):
        with tempfile.TemporaryDirectory() as d:
            c = subprocess.run([sys.executable, "-c", HEAD + code + "\nprint('ok')"], cwd=ROOT, capture_output=True, text=True,
                               env=dict(os.environ, G6_CACHE=d, MATCH_VERSION="as-rev2"))
        self.assertEqual(c.stdout.strip(), "ok", c.stderr[-600:])

    def test_stamp_has_every_table_and_tool(self):
        self.ok("""
base = match.judge_stamp(); assert match.keepable()
for n in ('functions.csv merges.txt map.csv datamap.csv stubs.csv vtables.csv symbols.txt classgraph.json inserted_starts.txt '
          'imports.csv honest_vtable_ratchet.txt honest_allow.txt flagsets.txt').split():
    keep = dict(seen); match._stamp = None
    for p in keep:
        if os.path.basename(p) == n: seen[p] = (seen[p] or b'') + b'#'
    assert match.judge_stamp() != base, n
    seen.update(keep)
for f in match.CODE:
    was = tablestore._code[str(f)]
    for new in (b'x' * 20, None):       # None: edited since the process started
        tablestore._code[str(f)] = new; match._stamp = None
        assert match.judge_stamp() != base and match.keepable() == (new is not None), f
    tablestore._code[str(f)] = was""")

    def test_tables_older_than_the_stamp(self):
        self.ok("""
config.version_map(V, 'code.bin'); m = config._maps[V]['code.bin']; m[0] = (m[0][0], m[0][1] + 4, m[0][2])  # the file of then
functable.modes(config.Image('code.bin', V))
assert not files('modes') and not match.keepable()""")

    def test_a_tests_table_is_not_kept(self):
        self.ok("""
functable._table2 = {'code.bin': {0x100000: (0x100004, 4, 'thumb', '-', '')}}
functable.modes(config.Image('code.bin', V)); assert not files('modes')""")

    def test_tool_key_skips_the_new_parts(self):
        self.ok("""
import sweep
class A: AUTOPORT_VERSION = 1
a = sweep.tool_key(A); parts = match.judge_stamp_parts()
for names, same in ((match.EPOCH_CODE + match.EPOCH_DATA, True), (('honest.py',), False)):
    match.judge_stamp_parts = lambda: [(n, b + b'#' if n in names else b) for n, b in parts]
    assert (sweep.tool_key(A) == a) == same""")

    def test_store(self):
        self.ok("""
p = D + '/in.txt'; put = lambda b, f=p: open(f, 'wb').write(b); put(b'one')
def build():
    put(b'two'); return tablestore.data(p)      # edited while it is built
def get():
    seen.clear(); return tablestore.kept('t', [('in', tablestore.data(p))], build, [])
assert (get(), get()) == (b'one', b'two'); a, b = files('t')
a.write_bytes(b.read_bytes()); put(b'one'); assert get() == b'one'; put(b'two'); assert get() == b'two'     # another entry's file
k = 'b' * 40; tmp = tablestore.folder() / ('t-%s.tmp' % k); tmp.write_bytes(b'')
tablestore.save('t', k, {'': b'x'}); assert not tablestore.good(a.parent / ('t-%s.bin' % k), k)  # another writes it
os.utime(tmp, (1e9, 1e9)); [tablestore.save('t', k, {'': b'x'}) for _ in '12']                  # a dead writer
new = a.parent / ('t-%s.bin' % k); i = new.stat().st_ino; tablestore.save('t', k, {'': b'y'}); assert new.stat().st_ino == i
seen.clear(); tablestore.data(p); assert tablestore.same([p]); time.sleep(.02); put(b'xxx'); put(seen[p]); assert not tablestore.same([p])
t = D + '/tool.py'; put(b'a = 1', t); py_compile.compile(t); st = os.stat(t); time.sleep(.02)
for text, good in ((b'a = 2', False), (b'a = 1', True)):        # same size and date: Python runs the old .pyc
    put(text, t); os.utime(t, ns=(st.st_atime_ns, st.st_mtime_ns)); tablestore._code.clear()
    assert (tablestore.code_hash([t]) is not None) == good""")


if __name__ == "__main__":
    unittest.main()
