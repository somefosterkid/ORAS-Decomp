#!/usr/bin/env python3
"""g6t1329: 22 counted matches were broken on oras and every gate said PASS. dtorgen (g6t1303) edited a header, judged, took
the edit back and judged again in one process: match.py still knew the hash of the edited header, so the object of the old
text went into the shared object cache under the key of the new one. This is that sequence, on a header in a temp folder."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("toolchain")  # skip cleanly without the prerequisites
import os, sys, tempfile, unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
os.environ.setdefault("MATCH_VERSION", "as-rev2")
import config, hdrfresh, match, objcache      # noqa: E402

INLINE = "struct G6t1329 { virtual ~G6t1329() { g = 0; } int g; };\n"
OUTLINE = "struct G6t1329 { virtual ~G6t1329(); int g; };\n"
USER = '#include "g6t1329_t.h"\nstruct G6t1329_D : public G6t1329 { ~G6t1329_D(); };\nG6t1329_D::~G6t1329_D() {}\n'


class Poison(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        d = Path(self.tmp.name)
        self.cache, objcache.CACHE = objcache.CACHE, d / "obj"
        self.h, self.s = d / "g6t1329_t.h", d / "user.cpp"
        self.h.write_text(INLINE)
        self.s.write_text(USER)
        hdrfresh.forget()

    def tearDown(self):
        objcache.CACHE = self.cache
        hdrfresh.forget()
        self.tmp.cleanup()

    def names(self):
        """the functions of the object the cache gives for the text on disk"""
        obj, log = objcache.build([self.s], log=False)[str(self.s)]
        self.assertIsNotNone(obj, log)
        return {f["name"] for f in match.Object(obj).functions()}

    def fresh(self):
        """the same question from a process that remembers nothing (a gate)"""
        hdrfresh.forget()
        return self.names()

    def test_edit_judge_undo(self):
        base = "_ZN7G6t1329D0Ev"            # emitted here only while the destructor is inline
        self.assertIn(base, self.names())
        self.h.write_text(OUTLINE)
        hdrfresh.forget()
        objcache.key(self.s)                # the edited header is hashed ...
        self.h.write_text(INLINE)           # ... the edit is taken back, nobody calls forget()
        self.s.write_text(USER + "\n")      # (another text: not in the cache yet)
        self.assertIn(base, self.names())
        self.h.write_text(OUTLINE)          # the commit: every later judge gets the object of THIS text
        self.assertNotIn(base, self.fresh())

    def test_edited_while_it_compiles(self):
        cmd, first = objcache._cmd, []

        def edit_first(*a, **k):            # the edit lands between the key and the compiler's read
            if not first:
                first.append(1)
                self.h.write_text(OUTLINE)
            return cmd(*a, **k)
        objcache._cmd = edit_first
        try:
            self.assertNotIn("_ZN7G6t1329D0Ev", self.names())
        finally:
            objcache._cmd = cmd
        self.h.write_text(INLINE)
        self.assertIn("_ZN7G6t1329D0Ev", self.fresh())

    def test_disk_key_is_key(self):
        """disk_key repeats match.header_key: they must agree on the real tree (a sample) or nothing is ever stored"""
        memo = {}
        srcs = sorted((config.ROOT / "src").rglob("*.cpp"))[::97]
        self.assertGreater(len(srcs), 20)
        for s in srcs:
            self.assertEqual(objcache.disk_key(s, memo), objcache.key(s), s)


if __name__ == "__main__":
    unittest.main()
