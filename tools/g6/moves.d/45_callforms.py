"""callforms.py (g6t3707): call arguments in locals or through a helper, a member through one pointer, a sign test, a form under other //@flags"""
KINDS = ("argbind", "callwrap", "rmwptr", "signbit", "reflag")
_P = dict(params=[("a", "s32"), ("p", "u8 *")], game=[], ours=[])
PROBE = {"argbind": dict(_P, text="h(a + 4, p);"), "callwrap": dict(_P, text="h(a + 4, p);"),
         "rmwptr": dict(_P, text="M2C_FIELD(p, s16 *, 4) = M2C_FIELD(p, s16 *, 4) + 1;"),
         "signbit": dict(_P, text="if (a & 0x80000000) { h(a, p); }"), "reflag": dict(_P, text="//@flags: O2\nh(a + 4, p);")}


def texts(kind, row, st):
    import callforms
    if kind == "reflag":
        return callforms.reflags(row, st)
    return [(label, t) for _, label, t in callforms.texts(row, st, [kind])][:callforms.LIMIT]
