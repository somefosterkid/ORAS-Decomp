#ifndef UNK_DLLBOX_000164C8_H
#define UNK_DLLBOX_000164C8_H
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
// types seen from DllBox:0x000164C8. Names unknown.
struct Unk_DllBox_164C8Src {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};
struct Unk_DllBox_164C8Cursor {
    Unk_DllBox_164C8Src *m_00;
    u8 pad_04[0x19];
    u8 m_1d;
    u8 pad_1e[6];
    u8 m_24[0x18];
    s32 m_3c;
};
struct Unk_DllBox_164C8Obj {
    u32 m_0;
    s32 m_4;
};
struct Unk_DllBox_164C8Sel {
    u8 pad_000[0x4F4];
    u8 m_4f4;
    u8 m_4f5;
    u8 m_4f6;
    u8 m_4f7;
};
struct Unk_DllBox_164C8View {
    Unk_DllBox_164C8Obj *m_00;
    Unk_DllBoxSlot *m_04;
    Unk_DllBox_164C8Sel m_08;
    u8 pad_500[4];
    u8 m_504[0x1C];
    u32 m_520;
    u8 pad_524[4];
    u16 m_528;
    u16 m_52a;
    u8 pad_52c[8];
    u8 m_534;
    u8 pad_535[0xF];
    s32 m_544;
    u32 m_548;
    u8 pad_54c[4];
    u8 m_550;
    u8 pad_551[7];
    s32 m_558;
};
#endif
