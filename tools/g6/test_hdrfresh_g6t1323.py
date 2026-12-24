#!/usr/bin/env python3
"""g6t1323: a tool that edits a header and judges again in one process must see the edit. The header and its user live
in a temporary folder; dtorgen.status (the before/after judge of dtorgen apply) is run on them, the header is broken in
between, and the second answer must be an error, not the remembered first one."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("toolchain")  # skip cleanly without the prerequisites
import os, re, sys, tempfile, unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
os.environ.setdefault("MATCH_VERSION", "as-rev2")
import dtorgen as D, hdrfresh, match      # noqa: E402

GAME = "int g6t1323_value();\n"


class HeaderFresh(unittest.TestCase):
    def test_broken_user_is_seen(self):
        with tempfile.TemporaryDirectory() as tmp:
            h, s = Path(tmp) / "g6t1323_t.h", Path(tmp) / "user.cpp"
            h.write_text("#define G6T1323_RESULT 0\n")
            where = "0x00100000"
            s.write_text('#include "g6t1323_t.h"\n//! %s g6t1323_user\nextern "C" int g6t1323_user() {\n'
                         '    return G6T1323_RESULT;\n}\n' % where)
            users = D.users
            D.users = lambda paths: ({}, [str(s)])
            try:
                was = D.status({h}, 1)
                self.assertNotEqual(was[str(s), where][0], "error")
                h.write_text("#define G6T1323_RESULT no_such_name\n")      # the user no longer compiles
                now = D.status({h}, 1)
            finally:
                D.users = users
            self.assertEqual(now[str(s), where][0], "error")
            self.assertEqual(D.worse(was, now), [(str(s), where)])

    def test_forget(self):
        match._header_keys["k"] = "old"
        match._found_includes["k"] = None
        hdrfresh.forget()
        self.assertEqual((match._header_keys, match._found_includes), ({}, {}))


if __name__ == "__main__":
    unittest.main()
