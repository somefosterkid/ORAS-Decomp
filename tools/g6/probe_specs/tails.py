PRELUDE = """
typedef int s32;
extern void f(s32);
extern s32 g(s32);
extern s32 h(s32);
"""
VARIANTS = {
 "join": "s32 t(s32 x){ s32 r; if (x == 39) { r = g(1); } else { r = h(2); } f(r); return r; }",
 "join_swapped": "s32 t(s32 x){ s32 r; if (x != 39) { r = h(2); } else { r = g(1); } f(r); return r; }",
 "tail_in_arms": "s32 t(s32 x){ s32 r; if (x == 39) { r = g(1); f(r); return r; } else { r = h(2); f(r); return r; } }",
 "dup_return": "s32 t(s32 x){ if (x == 39) { f(1); return 0; } else { f(2); return 0; } }",
 "hoisted_return": "s32 t(s32 x){ if (x == 39) { f(1); } else { f(2); } return 0; }",
}
