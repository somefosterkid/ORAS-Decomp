# struct copies: ldm/stm vs ldrd/strd vs ldr/str by size, offset and form (g6t83; game DllBag:0x00004014+54C)
PRELUDE = """
#include <string.h>
struct V2 { int a, b; }; struct V3 { float x, y, z; }; struct V4 { int a, b, c, d; }; struct V6 { int m[6]; };
struct Src { int pad[0x13]; V3 m_4c; int pad2[3]; V2 m_58; int m_60, m_64, m_68; };
struct Dst { V3 m_00; V2 m_0c; int m_14; V3 m_18; V4 m_24; V6 m_34; };
struct Src4 { int pad; V4 m_04; V6 m_14; V2 m_2c; };
"""
V = {}
def f(body): return "void f(Dst *d, Src *s, Src4 *t) { " + body + " }\n"
V["v3_assign"] = f("d->m_00 = s->m_4c;")
V["v3_members"] = f("d->m_00.x = s->m_4c.x; d->m_00.y = s->m_4c.y; d->m_00.z = s->m_4c.z;")
V["v3_memcpy"] = f("memcpy(&d->m_00, &s->m_4c, sizeof(V3));")
V["v3_at18"] = f("d->m_18 = s->m_4c;")
V["v2_assign_58_0c"] = f("d->m_0c = s->m_58;")
V["v2_members"] = f("d->m_0c.a = s->m_58.a; d->m_0c.b = s->m_58.b;")
V["v3_then_v2"] = f("d->m_00 = s->m_4c; d->m_0c = s->m_58;")
V["v4_assign"] = f("d->m_24 = t->m_04;")
V["v6_assign"] = f("d->m_34 = t->m_14;")
V["v2_from4"] = f("d->m_0c = t->m_2c;")
V["three_ints"] = f("d->m_14 = s->m_60; d->m_18.x = 0; int a = s->m_64, b = s->m_68; d->m_0c.a = a; d->m_0c.b = b;")
VARIANTS = V
