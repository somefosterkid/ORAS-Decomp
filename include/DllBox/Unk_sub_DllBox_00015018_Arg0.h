#ifndef INCLUDE_UNK_SUB_DLLBOX_00015018_ARG0_H
#define INCLUDE_UNK_SUB_DLLBOX_00015018_ARG0_H
#include "types.h"
#include "DllBox/Unk_DllBox_struct_0000E0C4_A1.h"
struct Unk_sub_DllBox_00015018_Screen {
    u8 pad_0[4];
    void *m_4;
};
struct Unk_sub_DllBox_00015018_Box {
    u8 pad_0[0x14];
    u32 m_14;
};
struct Unk_sub_DllBox_00015018_View {
    Unk_sub_DllBox_00015018_Screen *m_0;
    Unk_sub_DllBox_00015018_Box *m_4;
    Unk_DllBox_struct_0000E0C4_A1 m_8;
    u8 pad_504[0x24];
    u16 m_528;
    u16 m_52a;
    u8 pad_52c[8];
    u8 m_534;
    u8 pad_535[0xf];
    s32 m_544;
    s32 m_548;
    u8 pad_54c[0xc];
    s32 m_558;
};
struct Unk_sub_DllBox_00015018_Owner {
    u8 pad_0[0x24];
    s32 m_24;
};
struct Unk_sub_DllBox_00015018_Cursor {
    Unk_sub_DllBox_00015018_Owner *m_0;
    u8 pad_4[0x1a];
    u8 m_1e;
    u8 pad_1f;
    s16 m_20;
    u8 pad_22[2];
    u8 m_24[0x28];
};
struct Unk_sub_DllBox_00015018_Arg0 {
    u8 pad_0[4];
    Unk_sub_DllBox_00015018_Cursor m_4;
    Unk_sub_DllBox_00015018_View *m_50;
};
#endif
