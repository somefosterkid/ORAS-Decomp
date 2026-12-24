#!/usr/bin/env python3
"""calleemoves (g6t2697): the text of a callee above its caller; nothing is compiled, no game code is read"""
import sys
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent))
import calleemoves as c

HEAD = '#include "types.h"\n'
CALLER = "//! 0x00100000 sub_main_00100000\n" + HEAD + 'extern "C" s32 sub_main_00200000(...);\nextern "C" s32 sub_main_00100000(void) { return sub_main_00200000(1); }\n'
CALLEE = "//@flags: O2\n//! 0x00200000 sub_main_00200000\n" + HEAD + 'extern "C" s32 sub_main_00200000(s32 a) { return a * 3; }\n'


def get(w):
    return ({"status": "match", "aligned": "0"}, "sub_main_00200000", CALLEE)


class Calleemoves(unittest.TestCase):
    def test_callee_above_caller_once_and_one_marker(self):
        t = c.assemble("0x00100000", "sub_main_00100000", CALLER, ["0x00200000"], get, "noai")
        assert t.startswith("//@flags: noai\n//! 0x00100000 sub_main_00100000\n")
        assert t.count("//! ") == 1 and "O2" not in t and t.count('#include "types.h"') == 1
        assert "(...)" not in t          # the local declaration goes, the definition is above
        assert t.index("// kept for its caller") < t.index("return a * 3") < t.index("sub_main_00200000(1)")


    def test_callee_already_in_the_draft(self):
        both = CALLER.replace('extern "C" s32 sub_main_00200000(...);', 'extern "C" s32 sub_main_00200000(s32 a) { return a; }')
        assert c.assemble("0x00100000", "sub_main_00100000", both, ["0x00200000"], get, "noai") is None
        assert c.assemble("0x00100000", "sub_main_00100000", both, [], get, "noai").count("kept for its caller") == 0


    def test_shared_helper_lines_are_not_defined_twice(self):
        helper = "static inline u32 twice(u32 x) { return x + x; }"
        assert c.fresh(helper + "\nint y;", [helper]) == "int y;"
        assert c.fresh("int y;", ["int y;"]) == "int y;"         # only one-line inline definitions


    def test_evidence_lr(self):
        code = [(0, "str", "lr, [sp, #-4]!"), (4, "bl", "#0x200"), (8, "pop", "{pc}")]
        with mock.patch.object(c, "lines_of", lambda w: code if w == "a" else []), mock.patch.object(c, "target", lambda w, op: "b"):
            ev, calls = c.evidence("a", ["push {R, R}"])
        assert calls == ["b"] and ev == {"lr": ["b"], "fewer": ["b"]}


    def test_evidence_kept_and_not_the_return_value(self):
        code = [(0, "mov", "r2, #1"), (4, "bl", "#0x200"), (8, "add", "r0, r0, r2"), (12, "bx", "lr")]
        with mock.patch.object(c, "lines_of", lambda w: code if w == "a" else []), mock.patch.object(c, "target", lambda w, op: "b"):
            assert c.evidence("a")[0] == {"kept": ["b"]}


if __name__ == "__main__":
    unittest.main()
