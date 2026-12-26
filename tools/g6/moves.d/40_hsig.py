"""helpersig.py (g6t3695)"""
KINDS = ("hsig",)
PROBE = {"hsig": dict(text="static inline u32 Get(const Rec *r, u8 k) { return r->m[k]; }\nvoid f(Rec *a) {\n    g(Get(a, 3));\n}\n",
                      game=[], ours=[])}


def texts(kind, row, st):
    import helpersig
    return helpersig.variants(kind, st.text, row.J.game, st.m, row.J.raw)
