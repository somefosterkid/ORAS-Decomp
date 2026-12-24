#ifndef INCLUDE_DLLBOX_UNK_DLLBOX_00014A64_H
#define INCLUDE_DLLBOX_UNK_DLLBOX_00014A64_H
#include "types.h"
#include "DllBox/Unk_DllBoxDispatch.h"

struct Unk_DllBox_00014A64_Host {
    u8 pad_00[4];
    void *m_04;
    u8 pad_08[0x10];
    void *m_18;
};

struct Unk_DllBox_00014A64_Touch {
    u8 pad_00[0x14];
    u32 m_14;
};

struct Unk_DllBox_00014A64_View {
    Unk_DllBox_00014A64_Host *m_000;
    Unk_DllBox_00014A64_Touch *m_004;
    u8 m_008[0x4FC];
    Unk_DllBoxDispatch m_504;
    Unk_DllBoxSink *m_520;
    u8 pad_524[4];
    u16 m_528;
    u16 m_52a;
    u8 pad_52c[4];
    u8 m_530;
    u8 m_531;
    u8 pad_532[0x12];
    s32 m_544;
    u8 pad_548[0x10];
    s32 m_558;
};

struct Unk_DllBox_00014A64_Cursor {
    u8 pad_00[0x1E];
    u8 m_1e;
    u8 pad_1f;
    u16 m_20;
    u8 pad_22[0x2A];
};

struct Unk_DllBox_00014A64_Menu {
    u8 pad_00[4];
    Unk_DllBox_00014A64_Cursor m_04;
    Unk_DllBox_00014A64_View *m_50;
};

struct Unk_DllBox_000204F8_Entry {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

struct Unk_DllBox_000208D0_Entry {
    s32 m_0;
    s32 m_4;
};
#endif
