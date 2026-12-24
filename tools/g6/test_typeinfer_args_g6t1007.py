"""g6t1007: typeinfer.args_of reads only real parameter registers (load-multiple lists and ldrd/vmov pairs are
destinations; s16+ are callee-saved saves, never float arguments)."""
import importlib.util
from pathlib import Path

_s = importlib.util.spec_from_file_location('typeinfer_t1007', str(Path(__file__).resolve().parent / 'typeinfer.py'))
ti = importlib.util.module_from_spec(_s); _s.loader.exec_module(ti)


def A(*l):
    return ti.args_of(list(enumerate(l)))


def test_vldm_list_is_written():
    assert A('add r0, sp, #0x64', 'vldmia r0, {s16, s17, s18}', 'bx lr') == (0, 0)


def test_ldm_list_is_written():
    assert A('ldm r0, {r1, r2}', 'add r0, r1, r2', 'bx lr') == (0, 0)


def test_ldrd_pair_is_written():
    assert A('ldrd r2, r3, [r0]', 'add r0, r2, r3', 'bx lr') == (0, 0)


def test_float_params_still_seen():
    assert A('vadd.f32 s0, s0, s1', 'bx lr') == (0, 2)


def test_callee_saved_float_store_is_not_a_param():
    assert A('vstr s16, [sp]', 'bx lr') == (0, 0)


def test_int_params_still_seen():
    assert A('str r1, [r0]', 'str r3, [r0, #4]', 'bx lr') == (3, 0)


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
