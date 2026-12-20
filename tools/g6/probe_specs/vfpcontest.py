# DllContest 0xB830 whole (g6t94): 3-float copy + 0.0f hoisted into s16 (vpush {d8}) across a switch of tail calls.
PRELUDE = """
typedef unsigned int u32; typedef unsigned char u8; typedef float f32;
struct O { u8 pad[0x28]; f32 x, y, z; u8 pad2[0xb7 - 0x34]; u8 m_b7; };
struct Mgr { O* Get(u32); };
struct Anm { void A(u32); void B(u32); void C(u32); void Set(u32, f32); };
struct S { u8 pad[0x18]; Anm* m_18; u8 pad2[0x30 - 0x1c]; Mgr* m_30; void F(u32 id, u32 mode); };
"""
COPY = {
  "temps": "    O* a = m_30->Get(id + 0x199);\n    O* b = m_30->Get(0x190);\n    f32 x = a->x, y = a->y, z = a->z;\n    b->x = x; b->y = y; b->z = z;\n    b->m_b7 &= ~0x30;\n",
  "temps_cf": "    O* a = m_30->Get(id + 0x199);\n    O* b = m_30->Get(0x190);\n    f32 x = a->x, y = a->y, z = a->z;\n    b->x = x; b->y = y; b->z = z;\n    b->m_b7 &= 0xCF;\n",
  "temps_cfu": "    O* a = m_30->Get(id + 0x199);\n    O* b = m_30->Get(0x190);\n    f32 x = a->x, y = a->y, z = a->z;\n    b->x = x; b->y = y; b->z = z;\n    b->m_b7 = b->m_b7 & 0xCF;\n",
}
SW = {
  "switch": """  switch (mode) {
  case 1: m_18->B(0x1b); m_18->C(0x1b); m_18->Set(0x1b, 0.0f); break;
  case 2: m_18->B(0x1c); m_18->C(0x1c); m_18->Set(0x1c, 0.0f); break;
  case 3: m_18->B(0x1d); m_18->C(0x1d); m_18->Set(0x1d, 0.0f); break;
  }
""",
  "switch0": """  switch (mode) {
  case 0: break;
  case 1: m_18->B(0x1b); m_18->C(0x1b); m_18->Set(0x1b, 0.0f); break;
  case 2: m_18->B(0x1c); m_18->C(0x1c); m_18->Set(0x1c, 0.0f); break;
  case 3: m_18->B(0x1d); m_18->C(0x1d); m_18->Set(0x1d, 0.0f); break;
  }
""",
  "ifs": """  if (mode == 0) return;
  if (mode == 1) { m_18->B(0x1b); m_18->C(0x1b); m_18->Set(0x1b, 0.0f); }
  else if (mode == 2) { m_18->B(0x1c); m_18->C(0x1c); m_18->Set(0x1c, 0.0f); }
  else if (mode == 3) { m_18->B(0x1d); m_18->C(0x1d); m_18->Set(0x1d, 0.0f); }
""",
}
VARIANTS = {}
for cn, c in COPY.items():
    for sn, s in SW.items():
        VARIANTS[cn + "_" + sn] = ("void S::F(u32 id, u32 mode) {\n  if (mode == 1) {\n" + c + "  }\n"
            "  m_18->A(0x1b);\n  m_18->A(0x1c);\n  m_18->A(0x1d);\n" + s + "}\n")
