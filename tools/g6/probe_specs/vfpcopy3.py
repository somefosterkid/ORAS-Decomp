# 3-float copy "vldmia r6,{s0,s1,s2}; vstmia r2,{s0,s1,s2}" between two looked-up objects (g6t94):
# DllContest 0xB830 (g6w193 give-up: their operator= gave split vstmia {s0,s1} + vstr).
PRELUDE = """
typedef unsigned int u32; typedef unsigned char u8; typedef float f32;
struct V3 { f32 x, y, z; };
struct V3op { f32 x, y, z; V3op& operator=(const V3op& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct V3c { f32 x, y, z; V3c() {} V3c(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} V3c(const V3c& o) : x(o.x), y(o.y), z(o.z) {}
  V3c& operator=(const V3c& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct V3s { f32 v[3]; };
struct O { u8 pad[0x28]; V3 pos; V3op posop; V3c posc; V3s poss; u8 pad2[0xb7 - 0x58]; u8 f0 : 4; u8 f4 : 2; u8 f6 : 2; };
struct Mgr; extern O* Get(Mgr*, u32);
struct S { u8 pad[0x30]; Mgr* m; void F(u32 id); };
"""
V = {
  "assign": "  O* a = Get(m, id + 0x199);\n  O* b = Get(m, 0x190);\n  b->pos = a->pos;\n  b->f4 = 0;\n",
  "assign_ref": "  O* a = Get(m, id + 0x199);\n  O* b = Get(m, 0x190);\n  V3& d = b->pos;\n  d = a->pos;\n  b->f4 = 0;\n",
  "assign_tmp": "  O* a = Get(m, id + 0x199);\n  O* b = Get(m, 0x190);\n  V3 t = a->pos;\n  b->pos = t;\n  b->f4 = 0;\n",
  "opassign": "  O* a = Get(m, id + 0x199);\n  O* b = Get(m, 0x190);\n  b->posop = a->posop;\n  b->f4 = 0;\n",
  "members": "  O* a = Get(m, id + 0x199);\n  O* b = Get(m, 0x190);\n  b->pos.x = a->pos.x; b->pos.y = a->pos.y; b->pos.z = a->pos.z;\n  b->f4 = 0;\n",
  "ptrs": "  const V3* s = &Get(m, id + 0x199)->pos;\n  O* b = Get(m, 0x190);\n  b->pos = *s;\n  b->f4 = 0;\n",
  "ptrs2": "  const V3* s = &Get(m, id + 0x199)->pos;\n  O* b = Get(m, 0x190);\n  V3* d = &b->pos;\n  *d = *s;\n  b->f4 = 0;\n",
}
H = "  O* a = Get(m, id + 0x199);\n  O* b = Get(m, 0x190);\n"
V.update({
  "temps": H + "  f32 x = a->pos.x, y = a->pos.y, z = a->pos.z;\n  b->pos.x = x; b->pos.y = y; b->pos.z = z;\n  b->f4 = 0;\n",
  "ctor": H + "  b->posc = V3c(a->posc.x, a->posc.y, a->posc.z);\n  b->f4 = 0;\n",
  "copyc": H + "  b->posc = a->posc;\n  b->f4 = 0;\n",
  "copyc_tmp": H + "  V3c t(a->posc);\n  b->posc = t;\n  b->f4 = 0;\n",
  "arr": H + "  b->poss = a->poss;\n  b->f4 = 0;\n",
  "arrloop": H + "  for (int i = 0; i < 3; i++) b->poss.v[i] = a->poss.v[i];\n  b->f4 = 0;\n",
  "op_after": H + "  b->f4 = 0;\n  b->posop = a->posop;\n",
})
VARIANTS = {k: "void S::F(u32 id) {\n" + v + "}\n" for k, v in V.items()}
