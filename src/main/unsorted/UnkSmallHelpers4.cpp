#include "main/UnkSmallHelpers4.h"
#include "proto/sub_00372174.h"

void sub_00139DA4(void*);
void sub_00361A10(void*, u32, u32, u32);
void sub_00369584(void*, u32);

// 0x00347608 left: game loads m_14 before moving this (3 forms tried)

// 0x00347D0C left: game uses fewer registers (r2/ip only), 16 words off (3 orders tried)

//! code.bin:0x0033D55C sub_0033D55C
void sub_0033D55C(Unk_Owner5Cb* p, u32 flag) {
    sub_00361A10(p->m_5c, 0, data_005803FC, flag);
    p->m_2d = flag ^ 1;
}

//! code.bin:0x0033AA00 sub_0033AA00
s32 sub_0033AA00(Unk_Counter18* p, Unk_Source14* src) {
    if (p->m_18 == 0) {
        sub_00369584(src->m_14, 0);
        p->m_18++;
    }
    return 0;
}
