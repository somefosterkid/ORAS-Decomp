//@flags: fpreg
//! 0x00463FD0 sub_main_00463FD0
#include "types.h"
#include "main/Unk_g6t4552.h"
extern "C" void sub_main_00463FD0(Unk_sub_00463FD0_Holder *holder, Unk_sub_00463FD0_Src *src) {
    u32 k = 0;
    u32 base = (u32)src->w9.b * 3;
    for (;;) {
        if (holder->e[base + k].t.b[3] == 0) {
            break;
        }
        k += 1;
        if (k >= 3U) {
            k = 0;
            do {
                Unk_sub_00463FD0_Slot *d = &holder->e[base + k];
    Unk_sub_00463FD0_Slot *d_s = d;  // needed for the match
                Unk_sub_00463FD0_Slot *s = &holder->e[base + k + 1];
                d->q = s->q;
                d_s->t.v = s->t.v;
                k += 1;
            } while (k < 2U);
            break;
        }
    }
    Unk_sub_00463FD0_Slot *dst = &holder->e[base + k];
    dst->q = src->q;
    u32 hi = src->w9.w;
    dst->t.w[0] = ((u32) (src->w8));
    dst->t.w[1] = hi;
}
