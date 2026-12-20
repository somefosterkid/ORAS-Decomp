# g6t117: Vec3 reset through a stack temp (game DllUSSecretBase:0x8688: vmov s2,s0; vmov s1,s0;
# vstmia sp {s0-s2}; ldm sp {r1-r3}; stm dst {r1,r2}; str r3, [dst, #8]) where a plain form gives three vstr
PRELUDE = """
typedef float f32;
struct V { f32 x, y, z; };
struct VC { f32 x, y, z; VC() {} VC(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct VA { f32 v[3]; };
struct VK { f32 x, y, z; VK() {} VK(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } VK(const VK &o) : x(o.x), y(o.y), z(o.z) {} };
struct VO { f32 x, y, z; VO &operator=(const VO &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct VB { f32 x, y, z; };
struct VD : public VB { VD() {} VD(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct VD2 : public VB { VD2() {} VD2(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } VD2 &operator=(const VD2 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct VE : public VB { VE() {} VE(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } VE(const VB &o) { x = o.x; y = o.y; z = o.z; } };
struct N { VD2 vd2; VD vd; VE ve; int m0; char m4; int m8; V v; VC vc; VA va; VK vk; VO vo; };
static inline V Make(f32 x, f32 y, f32 z) { V v; v.x = x; v.y = y; v.z = z; return v; }
static inline V Make1(f32 a) { V v; v.x = a; v.y = a; v.z = a; return v; }
static inline void Set(V &d, f32 x, f32 y, f32 z) { V t; t.x = x; t.y = y; t.z = z; d = t; }
"""
V = {}
def f(body): return "void f(N *n) { n->m4 = 3; n->m8 = 0; " + body + " }\n"
V["make"] = f("n->v = Make(0.0f, 0.0f, 0.0f);")
V["make1"] = f("n->v = Make1(0.0f);")
V["set"] = f("Set(n->v, 0.0f, 0.0f, 0.0f);")
V["local"] = f("V t = {0.0f, 0.0f, 0.0f}; n->v = t;")
V["local_chain"] = f("V t; t.x = t.y = t.z = 0.0f; n->v = t;")
V["ctor"] = f("n->vc = VC(0.0f, 0.0f, 0.0f);")
V["ctor_body"] = f("n->vk = VK(0.0f, 0.0f, 0.0f);")
V["opassign"] = f("VO t; t.x = 0.0f; t.y = 0.0f; t.z = 0.0f; n->vo = t;")
V["arr"] = f("VA t; t.v[0] = t.v[1] = t.v[2] = 0.0f; n->va = t;")
V["vol"] = f("volatile f32 z = 0.0f; V t; t.x = z; t.y = z; t.z = z; n->v = t;")
V["static_c"] = f("static const V zero = {0.0f, 0.0f, 0.0f}; n->v = zero;")
V["chain"] = f("n->v.x = n->v.y = n->v.z = 0.0f;")
V["derived"] = f("n->vd = VD(0.0f, 0.0f, 0.0f);")
V["derived_op"] = f("n->vd2 = VD2(0.0f, 0.0f, 0.0f);")
V["derived_cc"] = f("n->ve = VE(0.0f, 0.0f, 0.0f);")
V["derived_loc"] = f("VD t(0.0f, 0.0f, 0.0f); n->vd = t;")
VARIANTS = V
