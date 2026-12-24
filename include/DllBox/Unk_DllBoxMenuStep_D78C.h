#ifndef DLLBOX_UNK_DLLBOXMENUSTEP_D78C_H
#define DLLBOX_UNK_DLLBOXMENUSTEP_D78C_H
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
struct Unk_DllBoxSink;

struct Unk_DllBoxD78C_Flags {
    u32 m_00[7];
};

struct Unk_DllBoxD78C_View {
    Unk_DllBoxUiCtx *m_00;
    Unk_DllBoxSlot *m_04;
    u8 m_08[0x4fc];
    Unk_DllBoxD78C_Flags m_504;
    Unk_DllBoxSink *m_520;
    u8 pad_524[0x13];
    u8 m_537;
    u8 pad_538[0x20];
    s32 m_558;
};

struct Unk_DllBoxD78C_Cursor {
    u8 pad_00[0x1e];
    u8 m_1e;
    u8 pad_1f;
    s16 m_20;
    u8 pad_22[0x1a];
};

struct Unk_DllBoxD78C_Menu {
    u8 pad_00[4];
    Unk_DllBoxD78C_Cursor m_04;
    s32 m_40;
    s32 m_44;
    s32 m_48;
    u8 pad_4c[4];
    Unk_DllBoxD78C_View *m_50;
    u32 m_54;
};

struct Unk_DllBoxD78C_Entry {
    u32 m_00;
    u32 m_04;
    u32 m_08;
};

#endif
