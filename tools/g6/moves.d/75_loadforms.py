"""loadforms.py (g6t7219); WORDS: wordsearch.py runs these too"""
KINDS = ("loadtmp", "parmgap", "ptrbase", "symbase")
WORDS = True
_T = dict(loadtmp="void f(u8 *a) {\n    g(M2C_FIELD(a, u8 *, 4) - 1);\n}\n",
          parmgap='extern "C" void f(s32 arg0) {\n    g(arg0);\n}\n',
          ptrbase="void f(u8 *a) {\n    M2C_FIELD(a, s32 *, 0x10) = 0;\n    M2C_FIELD((a + 0x10), s32 *, 4) = 0;\n}\n",
          symbase="extern s32 data_X[];\nvoid f(int i) {\n    g(data_X[i], data_X[i + 1]);\n}\n")
PROBE = {k: dict(game=[], ours=[], text=t) for k, t in _T.items()}


def texts(kind, row, st):
    import loadforms
    return loadforms.texts(kind, row, st)
