# VFP key-interp (g6t94): code.bin 0x005466E4 (rev2 5464DC), g6w202 give-up family 5466E4..546B30.
# 6-byte keys {u8 frame; u8 lo, hi}, value = off + raw * scale, lerp a*(1-r) + b*r.
PRELUDE = """
typedef unsigned int u32; typedef unsigned short u16; typedef unsigned char u8; typedef float f32;
struct Key { u8 frame; u8 v[2]; u8 pad[3]; };
struct Track {
  char pad0[0xe]; u16 m_e;
  f32 m_scale; f32 m_off; f32 m_fscale; u32 m_1c; Key* m_keys;
  const Key* Find(f32 t);
  f32 Eval(f32 t);
  u32 Raw(const Key* k) const { return k->v[0] + (k->v[1] << 8); }
  u16 Raw16(const Key* k) const { return k->v[0] + (k->v[1] << 8); }
  f32 Val(const Key* k) const { return m_off + Raw(k) * m_scale; }
  f32 Val16(const Key* k) const { return m_off + Raw16(k) * m_scale; }
  f32 Frame(const Key* k) const { return k->frame * m_fscale; }
  f32 FrameU(const Key* k) const { return (u32)k->frame * m_fscale; }
};
static inline f32 Lerp(f32 a, f32 b, f32 r) { return a * (1.0f - r) + b * r; }
static inline f32 Lerp2(f32 a, f32 b, f32 r) { return (1.0f - r) * a + r * b; }
static inline f32 Lerp3(f32 a, f32 b, f32 r) { return a + (b - a) * r; }
static inline f32 Lerp4(f32 a, f32 b, f32 r) { return b * r + a * (1.0f - r); }
"""
COND = {
  "ft_or_last": "Frame(k) == t || k == last",
  "last_or_ft": "k == last || Frame(k) == t",
}
BODIES = {}
for cn, c in COND.items():
    for vn in ("Val", "Val16"):
        for fn in ("Frame", "FrameU"):
            cc = c.replace("Frame(", fn + "(")
            BODIES[f"{cn}_{vn}_{fn}"] = f"""f32 Track::Eval(f32 t) {{
  const Key* k = Find(t);
  const Key* last = &m_keys[m_e - 1];
  if ({cc}) return {vn}(k);
  const Key* n = k + 1;
  f32 f0 = {fn}(k);
  f32 r = (t - f0) / ({fn}(n) - f0);
  return Lerp({vn}(k), {vn}(n), r);
}}
"""
        # local f0 before condition
        BODIES[f"{cn}_{vn}_loc"] = f"""f32 Track::Eval(f32 t) {{
  const Key* k = Find(t);
  f32 f0 = Frame(k);
  if ({c.replace('Frame(k)', 'f0').replace('last', '&m_keys[m_e - 1]')}) return {vn}(k);
  const Key* n = k + 1;
  f32 r = (t - f0) / (Frame(n) - f0);
  return Lerp({vn}(k), {vn}(n), r);
}}
"""
for k in list(BODIES):
    if "_Val_" in k:
        for L in ("Lerp2", "Lerp3", "Lerp4"):
            BODIES[k + "_" + L] = BODIES[k].replace("Lerp(", L + "(")
VARIANTS = BODIES
