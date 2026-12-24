#ifndef INCLUDE_UNK_DLLBOX_CC1C_H
#define INCLUDE_UNK_DLLBOX_CC1C_H
#include "types.h"
struct Unk_DllBox_struct_0000CE78;
struct Unk_DllBox_CC1C_Handle {
    u32 m_00;
};
struct Unk_DllBox_CC1C_Cursor {
    Unk_DllBox_CC1C_Handle *m_00;
    u8 unk_04[0x1c];
    s16 m_20;
};
struct Unk_DllBox_CC1C_View {
    Unk_DllBox_struct_0000CE78 *m_00;
    u8 unk_004[0x522];
    u16 m_526;
    u8 unk_528[0xe];
    u8 m_536;
    u8 unk_537[0x21];
    s32 m_558;
};
struct Unk_DllBox_CC1C_Menu {
    u32 m_00;
    Unk_DllBox_CC1C_Cursor m_04;
    u8 unk_28[0x28];
    Unk_DllBox_CC1C_View *m_50;
};
#endif
