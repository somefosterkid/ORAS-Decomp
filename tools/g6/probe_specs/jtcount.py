# the count test before a small jump table: game 'cmp r0,#0; ldrne r1,[r0,#8]; cmpne r1,#0; ldrhi; bls' (g6t83; 0x003874A4)
PRELUDE = """
typedef unsigned int u32; typedef short s16;
struct It { virtual void a(); virtual void b(); virtual void c(); virtual void d(); virtual void e(); virtual void vf5(); };
struct El { int pad; s16 pad2; s16 m_type; int pad3[2]; It *m_item; };
struct L { int pad[2]; u32 m_count; El *m_items;
  El *Get(u32 i) const { if (i < m_count) return &m_items[i]; return 0; }
  El *At(u32 i) const { return i < m_count ? &m_items[i] : 0; }
  u32 Count() const { return m_count; } };
struct S { int pad[0x24]; L *m_list; void f(); };
#define SW(e) switch (e->m_type) { case 0: break; case 1: e->m_item->vf5(); break; case 2: case 3: case 4: break; }
"""
V = {}
V["getter_idx0"] = "void S::f() { if (m_list) { El *e = m_list->Get(0); if (e) { SW(e) } } }\n"
V["count_gt0_first"] = "void S::f() { L *l = m_list; if (l && l->m_count > 0) { El *e = l->m_items; SW(e) } }\n"
V["zero_lt_count"] = "void S::f() { L *l = m_list; if (l && 0 < l->m_count) { El *e = &l->m_items[0]; SW(e) } }\n"
V["loop_return"] = "void S::f() { L *l = m_list; if (!l) return; for (u32 i = 0; i < l->m_count; i++) { El *e = &l->m_items[i]; SW(e) return; } }\n"
V["idx_var"] = "void S::f() { L *l = m_list; u32 i = 0; if (l && i < l->m_count) { El *e = &l->m_items[i]; SW(e) } }\n"
V["at_idx0"] = "void S::f() { if (m_list && m_list->Count()) { El *e = m_list->At(0); SW(e) } }\n"
V["count_ne0_u"] = "void S::f() { L *l = m_list; if (l != 0 && l->m_count != 0u) { El *e = &l->m_items[0]; SW(e) } }\n"
VARIANTS = V
