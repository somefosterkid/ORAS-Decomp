# offset + raw * scale scheduling (g6t94): code.bin 0x0054B304 (Unk_RawScalerB::GetFromWord, 40 B):
# game "ldrh; vldr scale; vmov; vcvt s1; vldr offset s0; vmla s0,s1,s2".
PRELUDE = """
typedef unsigned int u32; typedef unsigned short u16; typedef unsigned char u8; typedef float f32;
struct W { u16 a; u16 v; };
struct B { u32 pad[2]; f32 m_scale; f32 m_offset; f32 Get() const; };
extern const W* Src(const B* p);
"""
F = {
 "r_os": "  f32 r = (f32)Src(this)->v;\n  return m_offset + r * m_scale;\n",
 "r_so": "  f32 r = (f32)Src(this)->v;\n  return r * m_scale + m_offset;\n",
 "inl_os": "  return m_offset + Src(this)->v * m_scale;\n",
 "inl_os_c": "  return m_offset + (f32)Src(this)->v * m_scale;\n",
 "inl_so": "  return Src(this)->v * m_scale + m_offset;\n",
 "s_first": "  f32 s = m_scale;\n  f32 r = (f32)Src(this)->v;\n  return m_offset + r * s;\n",
 "u_first": "  u32 u = Src(this)->v;\n  return m_offset + u * m_scale;\n",
 "u16_first": "  u16 u = Src(this)->v;\n  return m_offset + u * m_scale;\n",
 "int_first": "  int u = Src(this)->v;\n  return m_offset + u * m_scale;\n",
 "ptr": "  const W* w = Src(this);\n  return m_offset + w->v * m_scale;\n",
 "rs": "  f32 r = Src(this)->v * m_scale;\n  return m_offset + r;\n",
 "rs2": "  f32 r = Src(this)->v * m_scale;\n  return r + m_offset;\n",
}
VARIANTS = {k: "f32 B::Get() const {\n" + v + "}\n" for k, v in F.items()}
