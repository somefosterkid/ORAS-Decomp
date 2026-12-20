#ifndef INCLUDE_DLLPOROCCASE_POROCSCROLL_H
#define INCLUDE_DLLPOROCCASE_POROCSCROLL_H

#include "types.h"

// scrolling list view (guessed): only the offsets are the game's
struct PorocScroll {
    u8 m_pad0[0xAA];
    s16 m_aa;               // page size
    u8 m_padAC[0xDC - 0xAC];
    s16 m_dc;               // scroll position
    u8 m_padDE[0x100 - 0xDE];
    u8 m_pad100[0x3C];
    s16 m_13c;              // last scroll direction
    u32 f_DllPorocCase_00009184();
    void scroll_to(s32 delta, s32 sound);
};

s32 sub_0030093C(s32 a, s32 b);
void sub_0044FC88(u32 a, u32 b, s32 c, u32 d);

#endif
