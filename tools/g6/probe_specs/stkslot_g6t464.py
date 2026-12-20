# armcc stack slot order/size/align (g6t464): address-taken locals passed to opaque calls; read sp offsets from add rX, sp, #n
PRELUDE = """
struct A4 { int a[4]; }; struct A3 { float x, y, z; }; struct A2 { int a, b; };
void use(void *, void *, void *, void *);
void use1(void *);
int get();
"""
V = {}
def f(decls, call="use(&a, &b, &c, 0);"):
    return "void f() { " + decls + " " + call + " }\n"
V["abc_i_v3_v4"] = f("int a; A3 b; A4 c;")
V["cba_v4_v3_i"] = f("A4 c; A3 b; int a;")
V["bac"] = f("A3 b; int a; A4 c;")
V["char_i_short"] = f("char a; int b; short c;", "use(&a,&b,&c,0);")
V["short_char_i"] = f("short c; char a; int b;", "use(&a,&b,&c,0);")
V["dbl_i_c"] = f("double a; int b; char c;", "use(&a,&b,&c,0);")
V["c_i_dbl"] = f("char c; int b; double a;", "use(&a,&b,&c,0);")
V["arr_first"] = f("char a[5]; int b; A2 c;")
V["arr_last"] = f("int b; A2 c; char a[5];")
V["two_calls"] = "void f() { int a; int b; int c; use1(&a); use1(&b); use1(&c); }\n"
V["two_calls_rev"] = "void f() { int a; int b; int c; use1(&c); use1(&b); use1(&a); }\n"
V["noaddr_mix"] = "void f() { int a; A4 b; int c; a = get(); c = get(); use1(&b); use1(&a); use1(&c); }\n"
V["structs_only"] = "void f() { A4 a; A3 b; A2 c; use(&c,&b,&a,0); }\n"
V["structs_only_r"] = "void f() { A2 c; A3 b; A4 a; use(&c,&b,&a,0); }\n"
V["used_order"] = "void f() { A2 a; A3 b; A4 c; use(&b,&c,&a,0); }\n"
V["argarea"] = "void g(int,int,int,int,int,int); void f() { int a; int b; use1(&a); use1(&b); g(1,2,3,4,5,6); }\n"
V["bigarr"] = f("A4 a; int b[9]; A3 c;")
V["bigarr_r"] = f("A3 c; int b[9]; A4 a;")
VARIANTS = V
