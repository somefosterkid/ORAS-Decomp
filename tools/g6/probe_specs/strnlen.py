# g6t117: a bounded strlen (game 0x003B98B4 at rev2 0x003B95BC: ldrb; cmp #0; beq; add; cmp #0x40000; ble;
# b; found: cmp #0x40000; ble; mov #0), where -O3 peels the first iteration
PRELUDE = """
struct Str { virtual ~Str(); const char *p; int pad[10]; Str(); };
void Fill(Str *s, const void *fmt, int a);
struct Out { virtual void a(); virtual void Write(const char *s, int n); };
static inline int Len(const char *s) { int i = 0; for (; i <= 0x40000; i++) { if (s[i] == 0) break; } if (i > 0x40000) i = 0; return i; }
static inline int Len2(const char *s) { for (int i = 0; i <= 0x40000; i++) { if (s[i] == 0) return i; } return 0; }
static inline int Len3(const char *s) { int i = 0; while (s[i] != 0) { if (++i > 0x40000) return 0; } return i; }
static inline int Len4(const char *s) { int i; for (i = 0; s[i] != 0 && i <= 0x40000; i++) {} if (i > 0x40000) return 0; return i; }
static inline int Len5(const char *s) { int i = 0; do { if (s[i] == 0) break; } while (++i <= 0x40000); return i > 0x40000 ? 0 : i; }
"""
V = {}
for k in ("Len", "Len2", "Len3", "Len4", "Len5"):
    V[k] = "void f(void *t, Out *o, int c, int d) { Str s; Fill(&s, \"x\", d); o->Write(s.p, %s(s.p)); }\n" % k
VARIANTS = V
