"""85_lessonforms: lessonforms.py (g6t8328), the fixes of lessons g6t9539 (16 functions, 16 agents)"""
WORDS = True
KINDS = ("newres", "paramref", "outline", "topdecl", "owncopy", "newthrow", "bytemask", "recall", "unwrap", "zerofwd", "castnull",
         "onederef", "varfloat", "sumorder", "flagstep")


def texts(kind, row, st):
    import lessonforms
    return lessonforms.texts(kind, row, st)


def _f(body, pre="", head="void f(S *self, u8 *p, s32 n)"):
    return dict(text=pre + head + " {\n" + body + "}\n", game=[], ours=[])


# the finders' shapes (lessons g6t9539), reduced
PROBE = dict(
    newres=_f("    u8 *v = alloc(4);\n    if (v != 0) {\n        v = ctor(v, n);\n    }\n    self->m_24 = v;\n"),
    paramref=_f("    g(p, p->m_4);\n    h(p);\n"),
    outline=_f("    if (n == 0) {\n        return;\n    }\n    g(p, n);\n    h(self, p);\n    k(n);\n"),
    topdecl=_f("    if (n != 0) {\n        Key16 own;\n        g(&own);\n    }\n"),
    owncopy=_f("    Key16 pos;\n    pos = a(p);\n    g(pos);\n    if (n != 0) {\n        pos = a(p);\n        h(pos);\n    }\n"),
    newthrow=_f("    g(n);\n", "inline void *operator new(u32 size, void *heap) { return alloc(size, heap); }\n"),
    bytemask=_f("    p[7] &= ~1;\n"),
    recall=_f("    Unit *unit = UnitOf(it);\n    g(unit);\n    h(unit);\n", "static inline Unit *UnitOf(u8 *it) { return (Unit *)(it - 8); }\n"),
    unwrap=_f("    if (Has(p, n)) {\n        g(n);\n    }\n", "static inline bool Has(u8 *u, s32 k) { return q(u, k, 0); }\n"),
    zerofwd=_f("    self->m_48 = 0;\n    self->m_49 = 0;\n    g(n, 0, 0, self->m_4A);\n"),
    castnull=_f("    g(nw::ut::CheckedCast(p, &data_1));\n"),
    onederef=_f("    g(*data_005F63E6);\n", "extern u8 *data_005F63E6;\n"),
    varfloat=_f("    A88(*(f32 *)(p + 0x18));\n", "extern \"C\" void A88(...);\n"),
    sumorder=_f("    n = (c * -7 + (b * -15 + a * 15)) / 1000;\n"),
    flagstep=_f("    if (CheckFlag<u32>(self->m_8B4->m_flags, 0x100)) {\n        sub_1(self);\n    }\n"),
)
