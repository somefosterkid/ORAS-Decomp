# slot order probe 2 (g6t464): 4 address-taken locals a,b,c,d passed to use(); decl order given by types
PRELUDE = """
struct A2 { int a, b; }; struct S3 { char c[3]; }; struct S5 { char c[5]; }; struct H { short s; };
void use(void *, void *, void *, void *);
"""
T = {"i":"int a%d;", "c":"char a%d;", "s":"short a%d;", "d":"double a%d;", "L":"long long a%d;", "f":"float a%d;",
     "A":"A2 a%d;", "3":"char a%d[3];", "4":"char a%d[4];", "5":"char a%d[5];", "8":"char a%d[8];", "9":"char a%d[9];",
     "H":"H a%d;", "p":"void *a%d;", "w":"short a%d[3];", "I":"int a%d[2];", "J":"int a%d[3];"}
import itertools
V = {}
def mk(code):
    ds = " ".join(T[ch] % i for i, ch in enumerate(code))
    return "void f() { " + ds + " use(&a0,&a1,&a2,&a3); }\n"
for code in ["icsp","sicp","cids","ciAs","Acid","icAd","dcic","idci","3i4c","i3c4","c3i4","4i3c","5A3i","A5i3","iA5c","c5iA","9A5i","A9i5","8AdI","IAd8","dAI8","iJIA","JIiA","HcHc","cHcH","wiws","iwsw","LiLi","iLfd","fdLi","pcpi","ipcp"]:
    V["t_"+code] = mk(code)
VARIANTS = V
