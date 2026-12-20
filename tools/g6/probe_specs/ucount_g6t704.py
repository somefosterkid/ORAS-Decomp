"""g6t704: which source form gives the game's unsigned count guard 'cmp n, #0; bls' (ours: beq)."""
PRELUDE = """
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
extern void f(s32);
extern s32 g(s32);
extern u32 cnt(void *);
struct A { u32 n; s32 *p; u8 b[8]; u32 size() const { return n; } };
"""
VARIANTS = {
 "for_u32": "void t(A *a){ u32 n = cnt(a); for (u32 i = 0; i < n; i++) f(a->p[i]); }",
 "for_u32_mem": "void t(A *a){ for (u32 i = 0; i < a->n; i++) f(a->p[i]); }",
 "for_s32i_u32n": "void t(A *a){ u32 n = cnt(a); for (s32 i = 0; i < n; i++) f(a->p[i]); }",
 "for_u8i": "void t(A *a){ u32 n = cnt(a); for (u8 i = 0; i < n; i++) f(a->b[i]); }",
 "for_u8i_brk": "s32 t(A *a){ u32 n = cnt(a); s32 r = 0; for (u8 i = 0; i < n; i++) { if (g(a->b[i])) { r = a->b[i]; break; } } return r; }",
 "for_u32_brk": "s32 t(A *a){ u32 n = cnt(a); s32 r = 0; for (u32 i = 0; i < n; i++) { if (g(a->b[i])) { r = a->b[i]; break; } } return r; }",
 "guard_ne": "s32 t(A *a){ u32 n = cnt(a); s32 r = 0; u32 i = 0; if (n != 0) { do { if (g(a->b[i])) { r = a->b[i]; break; } i++; } while (i < n); } return r; }",
 "for_gt": "void t(A *a){ u32 n = cnt(a); for (u32 i = 0; n > i; i++) f(a->p[i]); }",
 "for_ne": "void t(A *a){ u32 n = cnt(a); for (u32 i = 0; i != n; i++) f(a->p[i]); }",
 "for_call": "void t(A *a){ for (u32 i = 0; i < cnt(a); i++) f(a->p[i]); }",
 "for_size": "void t(A *a){ for (u32 i = 0; i < a->size(); i++) f(a->p[i]); }",
 "for_nm1": "void t(A *a){ u32 n = cnt(a); for (u32 i = 0; i <= n - 1; i++) f(a->p[i]); }",
 "for_s32_cast": "void t(A *a){ u32 n = cnt(a); for (s32 i = 0; (u32)i < n; i++) f(a->p[i]); }",
 "for_down": "void t(A *a){ u32 n = cnt(a); for (u32 i = n; i > 0; i--) f(a->p[i]); }",
 "for_local_arr": "s32 t(A *a){ u8 buf[12]; u32 n = cnt(buf); s32 r = 0; for (u32 i = 0; i < n; i++) { if (g(buf[i])) { r = buf[i]; break; } } return r; }",
 "for_local_arr_u8": "s32 t(A *a){ u8 buf[12]; u32 n = cnt(buf); s32 r = 0; for (u8 i = 0; i < n; i++) { if (g(buf[i])) { r = buf[i]; break; } } return r; }",
 "for_local_arr_s32n": "s32 t(A *a){ u8 buf[12]; s32 n = cnt(buf); s32 r = 0; for (u32 i = 0; i < n; i++) { if (g(buf[i])) { r = buf[i]; break; } } return r; }",
 "for_local_arr_ne": "s32 t(A *a){ u8 buf[12]; u32 n = cnt(buf); s32 r = 0; u32 i = 0; if (n != 0) { do { if (g(buf[i])) { r = buf[i]; break; } i++; } while (i < n); } return r; }",
 "sep_assign": "s32 t(A *a){ u8 buf[12]; u32 n; u32 i; s32 r = 0; n = cnt(buf); i = 0; while (i < n) { if (g(buf[i])) { r = buf[i]; break; } i++; } return r; }",
 "sep_mask": "s32 t(A *a){ u8 buf[12]; u32 n; u32 i; s32 r = 0; n = cnt(buf); i = 0; while (i < n) { if (g(buf[i])) { r = buf[i]; break; } i = i + 1 & 0xff; } return r; }",
 "for_mask": "s32 t(A *a){ u8 buf[12]; s32 r = 0; u32 n = cnt(buf); for (u32 i = 0; i < n; i = i + 1 & 0xff) { if (g(buf[i])) { r = buf[i]; break; } } return r; }",
 "u8_for": "s32 t(A *a){ u8 buf[12]; s32 r = 0; u32 n = cnt(buf); for (u8 i = 0; i < n; i++) { if (g(buf[i])) { r = buf[i]; break; } } return r; }",
 "u8_for_u8n": "s32 t(A *a){ u8 buf[12]; s32 r = 0; u8 n = cnt(buf); for (u8 i = 0; i < n; i++) { if (g(buf[i])) { r = buf[i]; break; } } return r; }",
 "sep_nomask_ptr": "s32 t(A *a){ u8 buf[12]; u32 n; u32 i; s32 r = 0; n = cnt(buf); i = 0; while (i < n) { if (g(*((u8 *)buf + i))) { r = buf[i]; break; } i++; } return r; }",
}
