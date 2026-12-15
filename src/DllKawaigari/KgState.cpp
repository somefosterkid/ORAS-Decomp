#include "DllKawaigari/KgState.h"

u32 f_DllKawaigari_000001E8(u32 a, u32 b);

//! DllKawaigari:0x00006D20 f_DllKawaigari_00006D20
s32 f_DllKawaigari_00006D20(u32 x) {
    if (x == 0) return -21;
    u32 y = x;
    u32 prev;
    do {
        prev = y;
        u32 q = f_DllKawaigari_000001E8(x, y = prev);
        y = (q + y) >> 1;
    } while (y < prev);
    return prev;
}

// differs: the game forms the 0xee7e0 offset with two adds before the flag test
//! DllKawaigari:0x0000CCAC f_DllKawaigari_0000CCAC
s32 f_DllKawaigari_0000CCAC(s32 n) {
    KgState *st = data_DllKawaigari_000F1BE8;
    if (st != 0) {
        KgWork *w = st->m_work;
        if ((st->m_flags & 0x20) && n >= 0 && w->m_count > n) {
            w->m_selected = n;
            return 0;
        }
    }
    return -1;
}
