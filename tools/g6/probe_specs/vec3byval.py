# g6t136: Vec3 through a stack temp = a Vec3 passed BY VALUE to an inlined callee.
# game DllUSSecretBase:0x8688: vmov s2,s0; vmov s1,s0; vstmia sp {s0-s2}; ldm sp {r1-r3}; stm dst {r1,r2}; str r3,[dst,#8]
PRELUDE = """
typedef float f32;
struct V { f32 x, y, z; };
struct VC { f32 x, y, z; VC() {} VC(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct N { int m0; char m4; int m8; V v; VC vc;
  void SetV(V p) { v = p; }
  void SetVC(VC p) { vc = p; }
  void SetVCref(const VC &p) { vc = p; }
};
static inline void SetFree(N *n, V p) { n->v = p; }
static inline V Make(f32 x, f32 y, f32 z) { V v; v.x = x; v.y = y; v.z = z; return v; }
"""
V = {}
def f(body): return "void f(N *n, float a) { n->m4 = 3; n->m8 = 0; " + body + " }\n"
V["member_byval"] = f("V t; t.x = t.y = t.z = 0.0f; n->SetV(t);")
V["member_byval_make"] = f("n->SetV(Make(0.0f, 0.0f, 0.0f));")
V["member_byval_a"] = f("V t; t.x = t.y = t.z = a; n->SetV(t);")
V["member_ctor_byval"] = f("n->SetVC(VC(0.0f, 0.0f, 0.0f));")
V["member_ctor_ref"] = f("n->SetVCref(VC(0.0f, 0.0f, 0.0f));")
V["free_byval"] = f("V t; t.x = t.y = t.z = 0.0f; SetFree(n, t);")
V["plain"] = f("n->v.x = n->v.y = n->v.z = 0.0f;")
VARIANTS = V
