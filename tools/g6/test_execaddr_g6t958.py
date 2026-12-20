"""g6t958: a module's data word holding an executable function (the dtor handed to __aeabi_vec_dtor) is judged by
code.bin's version map (match.executable_address); branches to code.bin symbols keep the import-stub path.
run: python3 tools/g6/test_execaddr_g6t958.py (needs the dumps; skips without them)"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("orig", "toolchain")  # skip cleanly without the prerequisites
import os
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
MATCH = ROOT / "tools" / "match.py"


def judge(source, where):
    r = subprocess.run([sys.executable, str(MATCH), "check", str(source), where], cwd=ROOT,
                       capture_output=True, text=True)
    lines = [l for l in (r.stdout + r.stderr).splitlines() if l.startswith("RESULT:")]
    return lines[-1].split(":", 1)[1].strip() if lines else (r.stdout + r.stderr)[-400:]


DRAFT = """//! DllUSGymEsper:0x0000134C sub_DllUSGymEsper_0000134C
#include "types.h"
extern "C" s32 sub_DllUSGymEsper_000002F8(...);
extern s32 data_DllUSGymEsper_00002178;
extern s32 %s;
extern "C" s32 **sub_DllUSGymEsper_0000134C(s32 **arg0) {
    *arg0 = &data_DllUSGymEsper_00002178;
    sub_DllUSGymEsper_000002F8(arg0 + 8, &%s, 0x1C, 0xD);
    return arg0;
}
"""


@unittest.skipUnless((ROOT / "orig").exists() or (ROOT / "config" / "as-rev2").exists(), "no game files")
class ExecutableDataWord(unittest.TestCase):
    def test_vec_dtor_member_arrays_match(self):
        for src, where in (("src/DllUSGymEsper/unsorted/Unk_DllUSGymEsper_vtable_00002178.cpp", "DllUSGymEsper:0x0000134C"),
                           ("src/DllUSGymFighting/unsorted/Unk_DllUSGymFighting_vtable_00001174.cpp", "DllUSGymFighting:0x00000C5C"),
                           ("src/DllField/unsorted/Unk_DllField_vtable_00107898.cpp", "DllField:0x00030408")):
            self.assertEqual(judge(ROOT / src, where), "MATCH", where)

    def test_branch_to_code_bin_symbol_still_matches(self):
        # g6t944's quick fix (translate every name >= 0x100000 by code.bin) broke this one
        self.assertEqual(judge(ROOT / "src/DllStartMenu/ctorwrap/Unk_DllStartMenu_vtable_00002284_ctor.cpp",
                               "DllStartMenu:0x00001AF8"), "MATCH")

    def test_wrong_executable_function_is_refused(self):
        with tempfile.TemporaryDirectory() as d:
            for name, want in (("sub_00381E20", "HACK"), ("sub_00381E24", "DIFFER")):
                p = Path(d) / ("draft_%s.cpp" % name)
                p.write_text(DRAFT % (name, name))
                self.assertEqual(judge(p, "DllUSGymEsper:0x0000134C"), want, name)


if __name__ == "__main__":
    unittest.main()
