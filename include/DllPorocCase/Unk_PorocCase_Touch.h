#ifndef DLLPOROCCASE_UNK_POROCCASE_TOUCH_H
#define DLLPOROCCASE_UNK_POROCCASE_TOUCH_H
#include "types.h"
// Members of the case object used by DllPorocCase 0x00005BC8; offsets are the game's, names are guesses.
struct Unk_PorocCase_Region {
    u8 unk_0[8];
    void *m_8;
    u8 unk_c[0xc];
};
struct Unk_PorocCase_Point {
    s32 x;
    s32 y;
    s32 z;
};
struct Unk_PorocCase_Touch {
    u8 unk_0[0x7c];
    void *m_7c;
    u8 unk_80[4];
    Unk_PorocCase_Region *m_84;
    u32 m_88;
    Unk_PorocCase_Region *m_8c;
    Unk_PorocCase_Region *m_90;
    Unk_PorocCase_Region *m_94;
    u8 unk_98[8];
    s32 m_a0;
    s32 m_a4;
    s16 m_a8;
    s16 m_aa;
    u8 unk_ac[8];
    s16 m_b4;
    s16 m_b6;
    u8 unk_b8[0x18];
    Unk_PorocCase_Point m_d0;
    u8 unk_dc[0x40];
    bool m_11c;
    u8 unk_11d[4];
    bool m_121;
    bool m_122;
};
#endif
