#ifndef INCLUDE_DLLBOX_UNK_DLLBOXNUMBERMENU_H
#define INCLUDE_DLLBOX_UNK_DLLBOXNUMBERMENU_H
#include "types.h"
struct Unk_DllBoxNumberPool;
struct Unk_DllBoxNumberHeap;
struct Unk_DllBoxNumberSound;
struct Unk_DllBoxNumberText;

struct Unk_DllBoxNumberParam {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 Get8() const;  // removed getter of m_8
    Unk_DllBoxNumberPool *m_c;
    u8 pad_10[0x14];
    u32 m_24;
    u8 m_28[0xB];
    u8 m_33;
};

struct Unk_DllBoxNumberEntry {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllBoxNumberWindow {
    u32 m_0;
    Unk_DllBoxNumberText *m_4;
    u8 pad_8[0x2C];
    Unk_DllBoxNumberSound *m_34;
};

struct Unk_DllBoxNumberSlot {
    u8 pad_0[0x1C];
    u32 m_1c;
};

struct Unk_DllBoxNumberList {
    u8 pad_0[4];
};

struct Unk_DllBoxNumberView {
    Unk_DllBoxNumberWindow *m_0;
    Unk_DllBoxNumberSlot *m_4;
    Unk_DllBoxNumberList m_8;
    u8 pad_c[0x4F8];
    Unk_DllBoxNumberPool *m_504;
    u32 m_508;
    u32 m_50c;
    u8 pad_510[8];
    u32 m_518;
    u8 pad_51c[4];
    f32 m_520;
};

struct Unk_DllBoxNumberCursor {
    Unk_DllBoxNumberParam *m_0;
    u8 *m_4;
    u8 m_8;
    u8 pad_9[0x13];
    u8 m_1c;
    u8 m_1d;
    u8 m_1e;
    u8 pad_1f;
    s16 m_20;
    u8 pad_22[2];
    u32 m_24;
    u8 m_28[0xC];
    f32 m_34;
    u8 pad_38[0x14];
};

struct Unk_DllBoxNumberMenu {
    u32 m_0;
    Unk_DllBoxNumberCursor m_4;
    Unk_DllBoxNumberView *m_50;
    u32 m_54;
    u32 m_58;
};
#endif
