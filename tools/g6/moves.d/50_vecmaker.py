"""vecmaker.py (g6t3906)"""
KINDS = ("vecmaker",)
PROBE = {"vecmaker": dict(text='#include "Vec3.h"\nstatic inline Vec3 Scale(const Vec3 &v, f32 s) { Vec3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }\n',
                          game=["vstr s0, [r0]"], ours=[])}


def texts(kind, row, st):
    import vecmaker
    return vecmaker.variants(kind, st.text, row.J.game, st.m, row.J.raw)
