"""g6t937: fdata keeps one declaration per agreeing global, refuses disagreeing / Ghidra-typedef ones, and puts the
gdata include where the dropped declaration was valid (above code that uses it)."""
import importlib.util
from pathlib import Path
HERE = Path(__file__).resolve().parent


def load():
    spec = importlib.util.spec_from_file_location("fdata_t937", HERE / "fdata.py")
    m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m); return m


def test_rewrite_position():
    f = load()
    f.MOD.update({'data_DllBattle_000DB420': 'DllBattle'})
    src = ('#include "types.h"\n\nextern s32 data_DllBattle_000DB420;\nint g(void) { return data_DllBattle_000DB420; }\n'
           '#include "other.h"\nextern s32 data_DllBattle_000DB999;\n')
    out = f.rewrite(src, {'gdata/DllBattle.h': {'data_DllBattle_000DB420': 'extern s32 data_DllBattle_000DB420;'}})
    assert out.index('#include "gdata/DllBattle.h"') < out.index('int g(void)')
    assert 'extern s32 data_DllBattle_000DB420;' not in out
    assert 'extern s32 data_DllBattle_000DB999;' in out          # not planned: left alone
    assert f.rewrite('int x;\n', {}) is None


def test_plan_agree_and_refuse():
    f = load()
    g = {'data_00600000': {'ext': [('src/a.cpp', True, 'u8', '[]'), ('src/b.cpp', True, 'u8', '[]')], 'def': []},
         'data_00600100': {'ext': [('src/a.cpp', False, 's32', ''), ('src/b.cpp', True, 's32', '')], 'def': []},
         'data_00600200': {'ext': [('src/a.cpp', False, 'undefined4', '[]')], 'def': []},
         'data_00600300': {'ext': [('src/a.cpp', False, 's32', ''), ('src/b.cpp', False, 'u32', '')], 'def': []},
         'data_00600400': {'ext': [('src/a.cpp', False, 'const u8', '[]'), ('src/b.cpp', False, 'u8', '[]')], 'def': []}}
    for n in g:
        f.MOD[n] = 'code.bin'
    rows = [(n, 'code.bin', '', '', '', '', '', 'rom-extract') for n in g]
    f.typedefs = lambda root=None: {}
    plan, incs, skip = f.header_plan(g, rows)
    assert plan['gdata/main.h'] == {'data_00600000': 'extern "C" u8 data_00600000[];',
                                    'data_00600100': 'extern "C" s32 data_00600100;',      # linkage only: unified
                                    'data_00600400': 'extern u8 data_00600400[];'}         # const only: non-const
    assert skip['disagree'] == 1 and skip['type header unknown'] == 1                     # s32 vs u32: refused


def test_names():
    f = load()
    assert f.split('data_DllField_0008ACC0') == ('DllField', 0x8ACC0)
    assert f.split('data_0057BA44') == ('code.bin', 0x57BA44)
    assert f.split('data_foo') == (None, None)


def test_fixup_moves_and_restores():
    f = load()
    src = '#include "types.h"\n#include "gdata/main.h"\nint g(void) { return data_00600000[0] + data_00600100; }\n'
    plan = {'gdata/main/Unk_X.h.h': {'data_00600000': 'extern Unk_X data_00600000[];'}}
    out = f.fixup(src, plan, {'data_00600100': 'extern s32 data_00600100;'})
    assert '#include "gdata/main/Unk_X.h.h"\nextern s32 data_00600100;\n' in out and 'gdata/main.h"' not in out
    assert f.hname('code.bin', 'DllField/FieldW73.h') == 'gdata/main/DllField_FieldW73.h'


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
