#ifndef INCLUDE_DLLBOX_UNK_DLLBOXMENUVIEWSTATE_H
#define INCLUDE_DLLBOX_UNK_DLLBOXMENUVIEWSTATE_H
#include "types.h"
// the bytes Unk_DllBoxMenuView keeps in pad_540 (view +0x540 .. +0x558)
struct Unk_DllBoxMenuViewState {
    u32 m_00;
    u8 pad_04[0xC];
    u8 m_10;
    u8 pad_11[7];
};
#endif
