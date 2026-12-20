# Vec3 copy + += + step (g6t78): DllSequence 0x0000DA88 "ldr z; ldm {x,y}; str z; vmov s1, x; strd x,y" then
# memberwise vadd and a (b - a) * (1 / n) step. Which Vec3 copy/operator forms reproduce it.
VEC = {
  "pod": "struct Vec3 { f32 x, y, z; };",
  "opeq_mw": "struct Vec3 { f32 x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };",
  "opeq_set": "struct Vec3 { f32 x, y, z; void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } Vec3& operator=(const Vec3& o) { Set(o.x, o.y, o.z); return *this; } };",
  "derived": "struct VEC3_ { f32 x, y, z; }; struct Vec3 : VEC3_ { Vec3() {} Vec3(const VEC3_& v) { x = v.x; y = v.y; z = v.z; } };",
  "ctor": "struct Vec3 { f32 x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };",
}
OPS = """
inline Vec3& operator+=(Vec3& a, const Vec3& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
"""
PRE = """struct Node { char pad[0x228]; Vec3 m_pos; };
struct Elem { char pad[0xc]; Node* m_node; char pad2[8]; };
struct S { char pad[0x10]; Elem* m_10; char p14[4]; s32 m_18; s32 m_1c; s32 m_20; char p24[8];
  Vec3 m_2c; Vec3 m_38; Vec3 m_44; void Step(); };
"""
BODIES = {
  "assign": """void S::Step() {
  m_44 = m_10[m_18].m_node->m_pos;
  m_2c += m_44;
  if (m_1c != m_20) {
    f32 inv = 1.0f / (f32)(m_20 - m_1c);
    m_38.x = (m_2c.x - m_44.x) * inv; m_38.y = (m_2c.y - m_44.y) * inv; m_38.z = (m_2c.z - m_44.z) * inv;
  }
}
""",
  "ref": """void S::Step() {
  const Vec3& p = m_10[m_18].m_node->m_pos;
  m_44 = p;
  m_2c.x += m_44.x; m_2c.y += m_44.y; m_2c.z += m_44.z;
  if (m_1c != m_20) {
    f32 inv = 1.0f / (f32)(m_20 - m_1c);
    m_38.x = (m_2c.x - m_44.x) * inv; m_38.y = (m_2c.y - m_44.y) * inv; m_38.z = (m_2c.z - m_44.z) * inv;
  }
}
""",
}
TAIL = """  if (m_1c != m_20) {
    f32 inv = 1.0f / (f32)(m_20 - m_1c);
    m_38.x = (m_2c.x - m_44.x) * inv; m_38.y = (m_2c.y - m_44.y) * inv; m_38.z = (m_2c.z - m_44.z) * inv;
  }
}
"""
BODIES["local"] = "void S::Step() {\n  Vec3 p = m_10[m_18].m_node->m_pos;\n  m_44 = p;\n  m_2c += p;\n" + TAIL
BODIES["local2"] = "void S::Step() {\n  Vec3 p = m_10[m_18].m_node->m_pos;\n  m_44 = p;\n  m_2c.x += p.x; m_2c.y += m_44.y; m_2c.z += m_44.z;\n" + TAIL
BODIES["plus"] = "void S::Step() {\n  m_44 = m_10[m_18].m_node->m_pos;\n  m_2c = m_2c + m_44;\n" + TAIL
BODIES["xfirst"] = "void S::Step() {\n  m_44 = m_10[m_18].m_node->m_pos;\n  m_2c.x = m_2c.x + m_44.x; m_2c.y += m_44.y; m_2c.z += m_44.z;\n" + TAIL
OPS += "inline Vec3 operator+(const Vec3& a, const Vec3& b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }\n"
HEAD = "void S::Step() {\n  m_44 = m_10[m_18].m_node->m_pos;\n  m_2c += m_44;\n  if (m_1c != m_20) {\n"
OPS += "inline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }\n"
OPS += "inline Vec3 operator*(const Vec3& a, f32 f) { Vec3 r; r.x = a.x * f; r.y = a.y * f; r.z = a.z * f; return r; }\n"
OPS += "inline Vec3 operator/(const Vec3& a, f32 f) { f32 inv = 1.0f / f; Vec3 r; r.x = a.x * inv; r.y = a.y * inv; r.z = a.z * inv; return r; }\n"
BODIES["d_tmp"] = HEAD + "    Vec3 d = m_2c - m_44;\n    f32 inv = 1.0f / (f32)(m_20 - m_1c);\n    m_38 = d * inv;\n  }\n}\n"
BODIES["d_div"] = HEAD + "    m_38 = (m_2c - m_44) / (f32)(m_20 - m_1c);\n  }\n}\n"
BODIES["d_mul"] = HEAD + "    m_38 = (m_2c - m_44) * (1.0f / (f32)(m_20 - m_1c));\n  }\n}\n"
BODIES["d_tmpdiv"] = HEAD + "    Vec3 d = m_2c - m_44;\n    m_38 = d / (f32)(m_20 - m_1c);\n  }\n}\n"
V = {}
for vk, vt in VEC.items():
    for bk, bt in BODIES.items():
        V[f"{vk}_{bk}"] = vt + OPS + PRE + bt
PRELUDE = "typedef float f32; typedef int s32;"
VARIANTS = V
