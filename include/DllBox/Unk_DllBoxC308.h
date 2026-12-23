#ifndef DLLBOX_UNK_DLLBOXC308_H
#define DLLBOX_UNK_DLLBOXC308_H
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxTriple.h"

// parts of the box menu as DllBox:0x0000C308 reads them
struct Unk_DllBoxC308Cursor {
    u8 m_pad00[0x1D];
    u8 m_1d;
    u8 m_1e;
    u8 m_pad1f;
    u16 m_20;
    u8 m_pad22[2];
    u8 m_24[4];
};

struct Unk_DllBoxC308Entry {
    u32 m_key;
    u32 m_04;
};

struct Unk_DllBoxC308List {
    u8 m_pad00[8];
    Unk_DllBoxC308Entry *m_entries;
    u32 m_count;
};

struct Unk_DllBoxC308Slot {
    u8 m_pad00[0x1C];
    u32 m_1c;
    u8 m_pad20[4];
    Unk_DllBoxC308List *m_24;
};

struct Unk_DllBoxC308View {
    Unk_DllBoxBase *m_00;
    Unk_DllBoxC308Slot *m_04;
    u8 m_pad08[0x528];
    u8 m_530;
    u8 m_531;
    u8 m_pad532[0x1A];
    f32 m_54c;
    u8 m_550;
    u8 m_pad551[7];
    s32 m_558;
};

#endif
