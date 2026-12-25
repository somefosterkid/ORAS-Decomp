//@flags: O2
//! DllKawaigari:0x0001FF98 sub_DllKawaigari_0001FF98
#include "types.h"
struct KgEnt {
    s32 f0; s32 f4; s32 pad8[3]; s32 f14; s32 pad18[6];
    s32 n; s32 m; s32 *p[1];
};
struct KgHdr { s32 f0; u8 ents[0x1000]; };
extern "C" void sub_DllKawaigari_0001FF98(s32 *arg0) {
    s32 i, j;
    u8 *base = (u8 *)arg0 + 4;
    u8 *fp = (u8 *)arg0 + 0x1004;
    s32 cnt = *(s32 *)(fp + 0x2c0);
    for (i = 0; i < cnt; i++) {
        u8 *e = base + i * 0x60;
        s32 n = *(s32 *)(e + 0x24);
        u8 *q = e + 0x24;
        s32 m = *(s32 *)(q + 4);
        for (j = 0; j < n; j++) {
            s32 j_in = j;
            u8 *t = q + (j_in * m) * 4;
            u8 *t_s = t;
            *(u8 **)(q + j_in * 4 + 8) = t + 0x20;
            {
                u8 **at_1 = (u8 **)(q + j_in * 4 + 0x10);
                *at_1 = t_s + 0x28;
            }
            *(u8 **)(q + j_in * 4 + 0x18) = t_s + 0x30;
        }
    }
    u8 * base_in = base;
    s8 c = *(s32 *)(fp + 0x2c0);
    s32 v = *arg0;
    s32 r;
    if (c > 0) {
        r = c & 1;
        if (r == 1) {
            *(s32 *)(base_in + 4) = *(s32 *)(base_in + 0x14) + v;
        }
    } else {
        r = 0;
    }
    for (; r < c; r += 2) {
        u8 *e = base_in + r * 0x60;
        *(s32 *)(e + 4) = *(s32 *)(e + 0x14) + v;
        *(s32 *)(e + 0x64) = *(s32 *)(e + 0x74) + v;
    }
}
