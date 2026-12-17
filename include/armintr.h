#ifndef ARMINTR_H
#define ARMINTR_H
// armcc 4.1's ARMv6 intrinsics (builtins under armcc: this header is empty there); plain C++ on the host so a draft
// or source that uses them stays port-ready (g6t415). GE bits of the byte-lane add/sub are kept for __sel.
#if !defined(__ARMCC_VERSION)
#include "types.h"
static inline int __usat(int x, unsigned n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
static inline int __ssat(int x, unsigned n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline void __pld(...) {}
static inline u32 __ror(u32 x, unsigned n) { n &= 31; return n ? (x >> n) | (x << (32 - n)) : x; }
static inline u32 __uxtb16(u32 x) { return x & 0x00FF00FFu; }
static thread_local u32 armintr_ge;
static inline u32 armintr_lanes(u32 a, u32 b, int op) {
    u32 r = 0, ge = 0;
    for (int i = 0; i < 4; i++) {
        int x = (int)((a >> (8 * i)) & 0xFF), y = (int)((b >> (8 * i)) & 0xFF), v;
        switch (op) {
        case 0: v = x + y; if (v > 0xFF) ge |= 1u << i; break;                         // uadd8
        case 1: v = x - y; if (v >= 0) ge |= 1u << i; break;                           // usub8
        case 2: v = (s8)x - (s8)y; if (v >= 0) ge |= 1u << i; break;                   // ssub8
        case 3: v = x - y < 0 ? 0 : x - y; break;                                      // uqsub8
        case 4: v = x + y > 0xFF ? 0xFF : x + y; break;                                // uqadd8
        default: v = (x + y) >> 1; break;                                              // uhadd8
        }
        r |= (u32)(v & 0xFF) << (8 * i);
    }
    if (op <= 2)
        armintr_ge = ge;
    return r;
}
static inline u32 __uadd8(u32 a, u32 b) { return armintr_lanes(a, b, 0); }
static inline u32 __usub8(u32 a, u32 b) { return armintr_lanes(a, b, 1); }
static inline u32 __ssub8(u32 a, u32 b) { return armintr_lanes(a, b, 2); }
static inline u32 __uqsub8(u32 a, u32 b) { return armintr_lanes(a, b, 3); }
static inline u32 __uqadd8(u32 a, u32 b) { return armintr_lanes(a, b, 4); }
static inline u32 __uhadd8(u32 a, u32 b) { return armintr_lanes(a, b, 5); }
static inline u32 __sel(u32 a, u32 b) {
    u32 r = 0;
    for (int i = 0; i < 4; i++)
        r |= ((armintr_ge >> i) & 1 ? a : b) & (0xFFu << (8 * i));
    return r;
}
static inline u32 __usada8(u32 a, u32 b, u32 acc) {
    for (int i = 0; i < 4; i++) {
        int x = (int)((a >> (8 * i)) & 0xFF) - (int)((b >> (8 * i)) & 0xFF);
        acc += (u32)(x < 0 ? -x : x);
    }
    return acc;
}
#endif
#endif
