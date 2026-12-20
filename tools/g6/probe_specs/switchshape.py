# g6t453: when armcc emits a jump table vs compare chain vs binary search
import itertools
PRELUDE = "typedef unsigned int u32; typedef int s32;\nextern void a(int); extern void b(int); extern void c(int); extern void d(int); extern void e(int); extern void g(int); extern void h(int); extern void k(int);\n"
FN = ["a","b","c","d","e","g","h","k"]
def sw(vals, ty="s32", dflt=True, distinct=True, ret=False):
    s = ty + " x" if False else ""
    body = ""
    for i, v in enumerate(vals):
        f = FN[i % 8] if distinct else FN[0]
        body += " case %d: %s(%d); break;" % (v, f, i + 100)
    if dflt:
        body += " default: h(7); break;"
    return "void f(%s x) { switch (x) {%s } k(1); }\n" % (ty, body)
V = {}
for n in range(2, 9):
    for name, vals in (("dense", list(range(n))), ("step2", [2*i for i in range(n)]), ("step4", [4*i for i in range(n)]),
                       ("step16", [16*i for i in range(n)]), ("sparse", [1 << i for i in range(n)]), ("off", [100+i for i in range(n)])):
        for ty in ("s32", "u32"):
            V["n%d_%s_%s" % (n, name, ty)] = sw(vals, ty)
V["n6_dense_nodef"] = sw(list(range(6)), dflt=False)
V["n6_dense_same"] = sw(list(range(6)), distinct=False)
V["n6_dense_neg"] = sw([-2,-1,0,1,2,3])
V["n10_dense_s"] = sw(list(range(10)))
V["n12_step2"] = sw([2*i for i in range(12)])
V["n12_step8"] = sw([8*i for i in range(12)])
V["n16_sparse"] = sw([1 << i for i in range(16)])
V["n9_step3"] = sw([3*i for i in range(9)])
VARIANTS = V
