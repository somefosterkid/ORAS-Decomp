# g6t101: inlined ctor after new: game zeroes the fields first and stores the vtable LAST
# (DllBattle:0x00002BD8: mov r1,#0; str r1,[r0,#4]; str r1,[r0,#8]; ldr r1,=vt; str r1,[r0])
PRELUDE = """
typedef unsigned int u32; typedef int s32;
struct Heap; void *operator new(unsigned int n, Heap *h);
struct O;
"""
V = {}
V["one_class"] = """struct T { T() : m_4(0), m_8(0) {} virtual void vf0(); O *m_4; int m_8; };
struct O { char pad[0x14]; T *m_14; char pad2[8]; Heap *m_20; void f(); };
void O::f() { T *t = new (m_20) T; m_14 = t; t->m_4 = this; }
"""
V["one_class_body"] = """struct T { T() { m_4 = 0; m_8 = 0; } virtual void vf0(); O *m_4; int m_8; };
struct O { char pad[0x14]; T *m_14; char pad2[8]; Heap *m_20; void f(); };
void O::f() { T *t = new (m_20) T; m_14 = t; t->m_4 = this; }
"""
V["base_zero"] = """struct B { B() : m_4(0), m_8(0) {} virtual void vf0(); O *m_4; int m_8; };
struct T : B { T() {} virtual void vf0(); };
struct O { char pad[0x14]; T *m_14; char pad2[8]; Heap *m_20; void f(); };
void O::f() { T *t = new (m_20) T; m_14 = t; t->m_4 = this; }
"""
V["base_abstract"] = """struct B { B() : m_4(0), m_8(0) {} virtual void vf0() = 0; O *m_4; int m_8; };
struct T : B { T() {} virtual void vf0(); };
struct O { char pad[0x14]; T *m_14; char pad2[8]; Heap *m_20; void f(); };
void O::f() { T *t = new (m_20) T; m_14 = t; t->m_4 = this; }
"""
V["base_novirt"] = """struct B { B() : m_4(0), m_8(0) {} O *m_4; int m_8; };
struct T : B { T() {} virtual void vf0(); };
struct O { char pad[0x14]; T *m_14; char pad2[8]; Heap *m_20; void f(); };
void O::f() { T *t = new (m_20) T; m_14 = t; t->m_4 = this; }
"""
V["c_order"] = """struct O { char pad[0x14]; int *m_14; char pad2[8]; Heap *m_20; void f(); };
extern int vt;
void O::f() { int *t = (int *)operator new(12, m_20); if (t) { t[1] = 0; t[2] = 0; t[0] = (int)&vt; } m_14 = t; t[1] = (int)this; }
"""
VARIANTS = V
