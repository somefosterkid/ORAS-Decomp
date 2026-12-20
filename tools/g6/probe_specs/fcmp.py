# float compare lowering (g6t78): DllField 0x00091E44 (rev2 91D9C) tail "vcmpe s0,s16; movle r0,#0; ble ret; b ret1"
# and "vabs; vcmpe; bls" -- which compare form / operand order gives ble vs bls vs movle.
SLOTS = "\n".join(f"  virtual f32 v{i}(u32 i);" if i in (52, 54, 58) else
                  (f"  virtual bool v{i}(u32 i);" if i == 63 else f"  virtual V62T v{i}(u32 i);" if i == 62 else f"  virtual void v{i}();")
                  for i in range(64))
PRE = f"""
typedef unsigned int u32; typedef float f32; typedef unsigned char u8;
extern "C" void Panic(int, int, int); extern "C" void Nop1(); extern "C" void Nop2();
extern f32 EPS;
static inline f32 Abs(f32 x) {{ return x < 0.0f ? -x : x; }}
struct Obj {{
{SLOTS}
}};
struct S {{ char pad[0x2c]; Obj* m_2c; char pad2[0x40]; u8 m_70[16]; bool Check(u32 i); }};
"""
HEADS = {
  "ifret": "  if (i >= 16) { Panic(0, 0, 0); return true; }\n  if (!m_70[i]) return true;\n",
  "ifelse": None,
}
BODY = """  if (m_2c->v54(i) > 0.0f && m_2c->v63(i)) {
    f32 a = m_2c->v58(i) - 1.0f;
    f32 b = m_2c->v52(i);
    if (__builtin_fabsf(a - b) <= EPS) return true;
    return b > a;
  }
"""
ENDS = {
  "tail": "  return m_2c->v62(i);\n",
  "ifne": "  if (m_2c->v62(i)) return true;\n  return false;\n",
  "ifeq": "  if (!m_2c->v62(i)) return false;\n  return true;\n",
  "ne0": "  return m_2c->v62(i) != 0;\n",
}
V = {}
for e, et in ENDS.items():
    V[f"ifret_{e}"] = "bool S::Check(u32 i) {\n" + HEADS["ifret"] + BODY + et + "}\n"
    V[f"ifelse_{e}"] = ("bool S::Check(u32 i) {\n  if (i < 16) {\n    if (!m_70[i]) return true;\n" + BODY + et
                        + "  }\n  Panic(0, 0, 0);\n  return true;\n}\n")
for v62 in ("int", "u8"):
    for e in ("tail", "ne0"):
        V[f"ifret_{e}_{v62}"] = ("bool S::Check(u32 i) {\n" + HEADS["ifret"] + BODY + ENDS[e] + "}\n", v62)
V2 = {}
for k, v in V.items():
    if isinstance(v, tuple):
        V2[k] = v
    else:
        V2[k] = (v, "bool")
CMPS = {
  "le": "if (__builtin_fabsf(a - b) <= EPS) return true;",
  "ge": "if (EPS >= __builtin_fabsf(a - b)) return true;",
  "gtelse": "if (!(__builtin_fabsf(a - b) > EPS)) return true;",
  "d_le": "f32 d = __builtin_fabsf(a - b); if (d <= EPS) return true;",
  "e_le": "f32 e = EPS; if (__builtin_fabsf(a - b) <= e) return true;",
  "e_ge": "f32 e = EPS; if (e >= __builtin_fabsf(a - b)) return true;",
  "gt_nest": None,
}
for c, ct in CMPS.items():
    if ct is None:
        mid = "    if (__builtin_fabsf(a - b) > EPS) return b > a;\n    return true;\n"
    else:
        mid = "    " + ct + "\n    return b > a;\n"
    body = BODY.replace("    if (__builtin_fabsf(a - b) <= EPS) return true;\n    return b > a;\n", mid)
    for tl, tt in (("nop2", "  Nop1();\n  Nop2();\n"), ("nop1", "  Nop1();\n"), ("nop0", "")):
        V2[f"{tl}_{c}"] = ("bool S::Check(u32 i) {\n  if (i < 16) {\n    if (!m_70[i]) return true;\n" + body + ENDS["ifeq"]
                           + "  }\n  Panic(0, 0, 0);\n" + tt + "  return true;\n}\n", "bool")
PRELUDE = "typedef unsigned char u8;"
VARIANTS = {k: f"typedef {t} V62T;\n" + PRE + b for k, (b, t) in V2.items()}
