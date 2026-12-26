"""litaddr.py (g6t6743); WORDS: wordsearch.py runs it too"""
KINDS = ("litaddr",)
WORDS = True
PROBE = {"litaddr": dict(text="void f(s32 *p) {\n    *p = 0x42d8;\n}\n", game=[], ours=[], where="DllShinkaDemo:0x000017A0")}


def texts(kind, row, st):
    import litaddr
    return litaddr.texts(kind, st.text, row.item["where"])
