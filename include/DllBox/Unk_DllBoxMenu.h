#pragma once
#include "types.h"
struct Unk_DllBoxUiCtx;
struct Unk_DllBoxMenuOwner {
    u32 m_00;
    u8 pad_04[0x20];
    u32 m_24;
    u8 pad_28[8];
    u16 m_30;
};
struct Unk_DllBoxSlot {
    u8 pad_00[0x18];
    void *m_18;     // g6t900: the state object 0x2A0 reads (AD50)
    u32 m_1c;
};
struct Unk_DllBoxMenuView {
    Unk_DllBoxUiCtx *m_00;
    Unk_DllBoxSlot *m_04;
    u8 m_08[0x4FC];
    u8 m_504[0x1C];
    u32 m_520;
    u8 pad_524[0x18];
    u32 m_53c;
    u8 pad_540[0x18];
    u32 m_558;      // g6t900: cleared as one word by AD50
};
// sub-object at Unk_DllBoxMenu+4
struct Unk_DllBoxMenuCursor {
    Unk_DllBoxMenuOwner *m_00;
    u8 pad_04[0x19];
    u8 m_1d;
    u8 m_1e;
    u8 pad_1f;
    s16 m_20;
    u8 pad_22[0x1A];
    u32 m_3c;
};
struct Unk_DllBoxMenu {
    u8 pad_00[4];
    Unk_DllBoxMenuCursor m_04;
    u32 m_44;
    void *m_48;  // fieldinfer: was u32, 1 fn (asm)
    u8 pad_4c[4];
    Unk_DllBoxMenuView *m_50;
    u32 m_54;
};
