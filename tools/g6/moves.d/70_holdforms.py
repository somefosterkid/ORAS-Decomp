"""holdforms.py (g6t6755); WORDS: wordsearch.py runs these too"""
KINDS = ("litname", "reusev", "xoval", "atchain", "vecsum")
WORDS = True
_T = dict(litname="void f(P *p) {\n    p->m_a = 0;\n    p->m_b = 0;\n}\n",
          reusev="void f(u8 *a) {\n    u8 *v = a + 0x10;\n    g(a + 0x10, v);\n}\n",
          xoval="void f(void) {\n    s32 xo_r0;\n    sub_1(2);\n    if (xo_r0 != 0) {\n        g();\n    }\n}\n",
          atchain="void f(P *p) {\n    { s32 *at_0 = &p->m_a; *at_0 = p->m_b; }\n}\n",
          vecsum="void f(Vec3 &a, const Vec3 &b) {\n    a.x += b.x;\n    a.y += b.y;\n    a.z += b.z;\n}\n")
PROBE = {k: dict(game=[], ours=[], text=t) for k, t in _T.items()}


def texts(kind, row, st):
    import holdforms
    return holdforms.texts(kind, row, st)
