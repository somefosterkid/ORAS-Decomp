# g6t101: D0 vtable literal above the push, round 2 (where does Fin(this) come from)
PRELUDE = """
typedef unsigned int u32; typedef int s32;
void operator delete(void *);
extern void ext0(); extern void ext1(void *);
"""
V = {}
V["ext1_this"] = """struct D { virtual ~D(); int m; };
D::~D() { ext1(this); }
"""
V["inl_base_fin"] = """struct B { virtual ~B() { Fin(); } void Fin(); int m; };
struct D : B { virtual ~D(); };
D::~D() {}
"""
V["inl_base_fin_outer"] = """struct A { virtual ~A(); int m; };
struct B : A { virtual ~B() { Fin(); } void Fin(); };
struct D : B { virtual ~D(); };
D::~D() {}
"""
V["body_fin_base"] = """struct A { virtual ~A(); int m; };
struct D : A { virtual ~D(); void Fin(); };
D::~D() { Fin(); }
"""
V["body_fin_virtual_base_inl"] = """struct A { virtual ~A() {} int m; };
struct D : A { virtual ~D(); void Fin(); };
D::~D() { Fin(); }
"""
V["body_fin_inl_base_fin2"] = """struct A { virtual ~A() { Fin2(); } void Fin2(); int m; };
struct D : A { virtual ~D(); void Fin(); };
D::~D() { Fin(); }
"""
V["base_nonpoly_first"] = """struct A { ~A(); int m; };
struct D : A { virtual ~D(); };
D::~D() {}
"""
VARIANTS = V
