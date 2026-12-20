PRELUDE = """
struct A4 { int a[4]; };
void use1(void *); int get(); int get2(int); void sink(int,int,int);
"""
V = {}
V["tmpspill"] = "void f() { A4 b; int c = get(); use1(&b); int d = get(); sink(c,d,get()); sink(c, d, 1); }\n"
V["tmpspill_arr_after"] = "void f() { int x; int y = get2(1) + get2(2) + get2(3) + get2(4) + get2(5) + get2(6) + get2(7) + get2(8) + get2(9) + get2(10); A4 b; use1(&x); use1(&b); sink(y,y,y); }\n"
V["scopes"] = "void f() { int x; use1(&x); { A4 b; use1(&b); } { int y; use1(&y); } }\n"
V["scopes2"] = "void f() { { int y; use1(&y); } A4 b; use1(&b); { int z; use1(&z); } int x; use1(&x); }\n"
V["scopes3"] = "void f() { { A4 y; use1(&y); } { A4 z; use1(&z); } }\n"
V["scopes4"] = "void f() { { A4 y; use1(&y); } { int z[2]; use1(&z); } }\n"
VARIANTS = V
