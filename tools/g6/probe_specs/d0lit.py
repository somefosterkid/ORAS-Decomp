# g6t101: D0 (deleting destructor) whose vtable literal load sits above the push
# game 0x003612C4: ldr r1,=vt; push {r4,lr}; mov r4,r0; str r1,[r0]; bl X; mov r0,r4; pop {r4,lr}; b delete
PRELUDE = """
typedef unsigned int u32; typedef int s32;
void operator delete(void *);
extern void ext0(); extern void ext1(void *);
"""
V = {}
V["base_dtor"] = """struct B { virtual ~B(); int m; };
struct D : B { virtual ~D(); };
D::~D() {}
"""
V["base_dtor_body"] = """struct B { virtual ~B(); int m; };
struct D : B { virtual ~D(); };
D::~D() { ext0(); }
"""
V["nobase_body"] = """struct D { virtual ~D(); int m; };
D::~D() { ext0(); }
"""
V["nobase_body_this"] = """struct D { virtual ~D(); int m; void Fin(); };
D::~D() { Fin(); }
"""
V["member_dtor"] = """struct M { ~M(); int m; };
struct D { virtual ~D(); M m; };
D::~D() {}
"""
V["c_style"] = """extern int vt; extern void sub(); 
extern "C" void f(int **p) { *p = &vt; sub(); operator delete(p); }
"""
V["c_style_this"] = """extern int vt; extern void sub(int **);
extern "C" void f(int **p) { *p = &vt; sub(p); operator delete(p); }
"""
VARIANTS = V
