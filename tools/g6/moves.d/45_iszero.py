"""iszero.py (g6t3858)"""
KINDS = ("iszero", "askif", "askcall")
_IF = "void f(Mon *mon, u32 id) {\n    if (%s) {\n        g();\n    }\n}\n"
_CODE = ["cmp R, #0", "beq #L"]
PROBE = {"iszero": dict(text=_IF % "h(mon, 0xD) != 0", game=_CODE, ours=_CODE),
         "askif": dict(text=_IF % "id == 0xffffffff || id >> 24 == 0xff", game=_CODE, ours=_CODE),
         "askcall": dict(text=_IF % "h(mon, id) != 3", game=_CODE, ours=_CODE)}


def texts(kind, row, st):
    import iszero
    return iszero.variants(kind, st.text, row.J.game, st.m, row.J.raw)
