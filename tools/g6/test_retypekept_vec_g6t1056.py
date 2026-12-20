"""g6t1056: retypekept reads members from clang's layout (no '+0x' comment needed) and maps f32 accesses inside a
Vec3 member to its components.   python3 -I tools/g6/test_retypekept_vec_g6t1056.py"""
import importlib.util
import os
import sys
from pathlib import Path

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path[:0] = [HERE, os.path.dirname(HERE)]
spec = importlib.util.spec_from_file_location("retypekept_v", os.path.join(HERE, "retypekept.py"))
R = importlib.util.module_from_spec(spec)
spec.loader.exec_module(R)
ROOT = Path(HERE).parents[1]

DRAFT = '''//! DllX:0x00000100 sub_DllX_00000100
#include "types.h"
extern "C" void sub_DllX_00000100(u8 *param_1) {
    *(float *)(param_1 + 0xc) = 1.0f;
    *(uint *)(param_1 + 4) = 0;
    *(float *)(param_1 + 0x14) = 2.0f;
}
'''


def test_layout_fields_real_header():
    # a generated header whose members carry '// 2 fn' comments only (no +0x): the old FLD regex saw none of them
    p = ROOT / 'include' / 'DllBag' / 'Unk_DllBag_this_0000C178.h'
    if not p.exists():
        return
    f = R.layout_fields(p, 'Unk_DllBag_this_0000C178')
    assert f and f[8][:2] == ('u32', 'm_8') and f[16][:2] == ('u16', 'm_10'), f


def test_vec3_components():
    R.header = lambda mod, c: ('DllX', Path('/nonexistent/C.h'))
    R.fields = lambda mod, c, depth=0: {4: ('u32', 'm_4', False), 8: ('Vec3', 'm_8', False)}
    new, why = R.retype(DRAFT, 'DllX', 'C', partial=True, exact=True)
    assert why == 'retyped', why
    assert 'param_1->m_8.y = 1.0f' in new and 'param_1->m_4 = 0' in new, new
    assert 'param_1) + 0x14)' in new and 'm_8.z' not in new, new     # past the Vec3: a miss, left as it was


if __name__ == '__main__':
    n = 0
    for k, v in sorted(globals().items()):
        if k.startswith('test_'):
            v()
            n += 1
    print('ok %d tests' % n)
