#ifndef DLLBOX_UNK_DLLBOXMENUSWAP_H
#define DLLBOX_UNK_DLLBOXMENUSWAP_H
#include "types.h"
struct Unk_DllBoxSlot;
// Layout of the box menu as DllBox:0x000159B4 uses it; names unknown.
struct Unk_sub_004E9ED8_Arg0;
struct Unk_DllBoxMenuSwapOwner {
    Unk_sub_004E9ED8_Arg0 *m_00;
    s32 m_04;
};
struct Unk_DllBoxMenuSwapCursor {
    Unk_DllBoxMenuSwapOwner *m_00;
    u8 m_04[0x19];
    u8 m_1d;
    u8 m_1e[2];
    s16 m_20;
    u8 m_22[2];
    u8 m_24[4];
    u8 m_28[0xc];
    s32 m_34;
};
struct Unk_DllBoxMenuSwapView {
    s32 m_00;
    Unk_DllBoxSlot *m_04;
    u8 m_08[0x4fc];
    u8 m_504[0x1c];
    s32 m_520;
    u8 m_524[0x14];
    u8 m_538;
    u8 m_539;
};
struct Unk_DllBoxMenuSwap {
    u32 m_00;
    Unk_DllBoxMenuSwapCursor m_04;
    u8 m_3c[0x14];
    Unk_DllBoxMenuSwapView *m_50;
    u32 m_54;
    s32 m_58;
};
#endif
