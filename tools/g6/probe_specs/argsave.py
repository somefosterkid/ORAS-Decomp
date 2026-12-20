# g6t101: callee-saved copies of two args in the order 'mov r4, r1; mov r5, r0' (game 0x0014F294)
PRELUDE = """
typedef unsigned int u32; typedef int s32; typedef signed char s8; typedef unsigned char u8;
struct E { char pad[0xc]; s8 m_c; };
struct S { void Lock(); void Unlock(); E *Get(int); void f(s8 v); void g(bool v); void h(u8 v); };
extern "C" void lock(s32); extern "C" void unlock(s32); extern "C" E *get(s32, int);
extern "C" void lock0();
"""
V = {}
V["member"] = "void S::f(s8 v) { Lock(); Get(1)->m_c = v; Unlock(); }\n"
V["member_bool"] = "void S::g(bool v) { Lock(); Get(1)->m_c = v; Unlock(); }\n"
V["member_u8"] = "void S::h(u8 v) { Lock(); Get(1)->m_c = v; Unlock(); }\n"
V["member_local"] = "void S::f(s8 v) { Lock(); E *e = Get(1); e->m_c = v; Unlock(); }\n"
V["c_args"] = "extern \"C\" void c(s32 a, s8 v) { lock(a); get(a, 1)->m_c = v; unlock(a); }\n"
V["c_noarg"] = "extern \"C\" void c(s32 a, s8 v) { lock0(); get(a, 1)->m_c = v; unlock(a); }\n"
V["member_this"] = "void S::f(s8 v) { this->Lock(); this->Get(1)->m_c = v; this->Unlock(); }\n"
V["member_copy"] = "void S::f(s8 v) { s8 w = v; Lock(); Get(1)->m_c = w; Unlock(); }\n"
VARIANTS = V
