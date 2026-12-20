"""g6t1018: after vcmpe + vmrs, C is set when the compare is unordered, so blo/bcc means a < b (ordered) and bhi
means !(a <= b). m2c_arm printed blo as !(a >= b) (armcc compiles that to blt). Run:
$G6_ROOT/venv/bin/python -I tools/g6/test_fcmpcc_g6t1018.py"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("t1009", HERE / "test_vmla64_g6t1009.py")
t = importlib.util.module_from_spec(spec)
spec.loader.exec_module(t)


def body(cc):
    return "glabel f\n\tvcmpe.f32 s0, s1\n\tvmrs APSR_nzcv, fpscr\n\tmov r0, #0\n\tmov%s r0, #1\n\tbx lr\n" % cc


def ret(c):
    m = re.search(r"if \((.+)\) \{", c)
    assert m, c
    return m.group(1).replace(" ", "")


def test_c_flag_conditions():
    got = {cc: ret(t.m2c(body(cc))) for cc in ("lo", "hs", "hi", "ls", "lt", "ge", "gt", "le", "mi", "pl")}
    print(got)
    assert "arg_s0<arg_s1" in got["lo"] and "!" not in got["lo"], got
    assert "!(arg_s0<arg_s1)" in got["hs"], got
    assert "!(arg_s0<=arg_s1)" in got["hi"], got
    assert "arg_s0<=arg_s1" in got["ls"] and "!" not in got["ls"], got
    assert "!(arg_s0>=arg_s1)" in got["lt"] and "arg_s0>=arg_s1" in got["ge"], got
    assert "arg_s0>arg_s1" in got["gt"] and "!(arg_s0>arg_s1)" in got["le"], got
    assert "arg_s0<arg_s1" in got["mi"] and "!(arg_s0<arg_s1)" in got["pl"], got


def test_cache_key_regex():
    import m2c_arm
    assert m2c_arm.FCC_RE.search(body("lo")) and m2c_arm.FCC_RE.search(body("hi"))
    assert not m2c_arm.FCC_RE.search(body("lt")) and not m2c_arm.FCC_RE.search("glabel f\n\tcmp r0, r1\n\tmovlo r0, #1\n")


if __name__ == "__main__":
    test_c_flag_conditions()
    test_cache_key_regex()
    print("ok")
