#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_0000316C_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_0000316C_H
#include "types.h"
// Layouts read by sub_DllBag_0000316C; names unknown, only the offsets are the game's.
struct Unk_DllBag_0000316C_Sel {
    u8 pad_0[0x48];
    u16 m_48;
    u8 pad_4a[0xA];
    s32 m_54;
    void Set54(s32 v);  // removed setter of m_54
};
struct Unk_DllBag_0000316C_Work {
    void *m_0;
    u8 pad_4[0x28];
    u8 m_2c;
    u8 pad_2d[0x1F];
    u16 m_4c;
    u8 pad_4e[0xA];
    void *m_58;
    u8 pad_5c[0x60];
    Unk_DllBag_0000316C_Sel m_bc;
    u8 pad_114[0x14];
    s32 m_128;
};
struct Unk_DllBag_0000316C_Obj {
    u8 pad_0[0x44];
    s32 m_44;
    u8 pad_48[0x10];
    Unk_DllBag_0000316C_Work *m_58;
    u8 m_5c[4];
};
#endif
