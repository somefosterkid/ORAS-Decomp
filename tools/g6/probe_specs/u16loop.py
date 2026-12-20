# g6t64 (f), code.bin 0x00463474: u16 pair loop, uxth of i+1, unsigned compares (g6t74)
PRELUDE = """
typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32;
struct Pair { u16 a; u16 b; };
extern Pair* GetPairs(void* a, void* b, u32* n);
void Swap(Pair& x, Pair& y);
extern void Note(int, int, int);
template <class T> inline void Swap2(T& x, T& y) { T t = x; x = y; y = t; }
"""
FIRST = "    for (u32 k = 0; k < n; k++) if (p[k].a == 0 || p[k].b == 0) { p[k].a = 0; p[k].b = 0; }\n"
SWAP = "if (p[i].b == 0) { if (p[j].b != 0) { Pair t = p[i]; p[i] = p[j]; p[j] = t; } }"
SWAP2 = "if (p[i].b == 0 && p[j].b != 0) { Pair t = p[i]; p[i] = p[j]; p[j] = t; }"
SWAP3 = "if (p[i].b != 0) continue; if (p[j].b == 0) continue; Pair t = p[i]; p[i] = p[j]; p[j] = t;"
SWAP4 = "if (p[i].b == 0) { Pair t = p[i]; p[i] = p[j]; p[j] = t; }"
SWAP5 = "if (p[i].b == 0) { u32 t = *(u32*)&p[i]; *(u32*)&p[i] = *(u32*)&p[j]; *(u32*)&p[j] = t; }"
SWAP6 = "if (p[i].b == 0) { Pair t = p[j]; p[j] = p[i]; p[i] = t; }"
V = {}
loops = {
    "u16_u16": "for (u16 i = 0; i < n - 1; i++) for (u16 j = i + 1; j < n; j++) {S}",
    "s16_s16": "for (s16 i = 0; i < n - 1; i++) for (s16 j = i + 1; j < n; j++) {S}",
    "u16_cast": "for (u16 i = 0; i < n - 1; i = (u16)(i + 1)) for (u16 j = (u16)(i + 1); j < n; j = (u16)(j + 1)) {S}",
    "u32i_u16j": "for (u32 i = 0; i < n - 1; i = (u16)(i + 1)) for (u16 j = i + 1; j < n; j++) {S}",
    "u16_while": "u16 i = 0; while (i < n - 1) { u16 j = i + 1; while (j < n) { {S} j++; } i++; }",
    "u16_while2": "u16 i = 0; while (i < n - 1) { u16 i1 = i + 1; for (u16 j = i1; j < n; j++) {S} i = i1; }",
    "int_n": "s32 m = n; for (u16 i = 0; i < m - 1; i++) for (u16 j = i + 1; j < m; j++) {S}",
}
for ln, lp in loops.items():
    for sn, s in (("sw", SWAP), ("sw2", SWAP2), ("sw3", SWAP3), ("sw4", SWAP4), ("sw5", SWAP5), ("sw6", SWAP6), ("sw7", "if (p[i].b == 0) Swap(p[i], p[j]);"), ("sw8", "if (p[i].b == 0) Swap2(p[i], p[j]);")):
        for ret in ("ptr", "void", "nullcall"):
            r0 = "return 0;" if ret == "ptr" else "return;" if ret == "void" else "{ Note(0, 0, 0); return; }"
            r1 = "return p;" if ret == "ptr" else ""
            rt = "Pair*" if ret == "ptr" else "void"
            r1 = "" if ret == "nullcall" else r1
            V[f"{ln}_{sn}_{ret}"] = (f"{rt} f(void* a, void* b) {{\n    u32 n; Pair* p = GetPairs(a, b, &n);\n    if (!p) {r0}\n" + FIRST +
                                     "    " + lp.replace("{S}", s) + f"\n    {r1}\n}}\ninline void Swap(Pair& x, Pair& y) {{ Pair t = x; x = y; y = t; }}\n")
VARIANTS = V
