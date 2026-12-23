#ifndef INCLUDE_UNK_DLLFIELD_THIS_00033284_H
#define INCLUDE_UNK_DLLFIELD_THIS_00033284_H
#include "types.h"

// the object of DllField 0x00033284 (slot 7 of the vtable at DllField 0x00107A1C) and the chain it reads; names unknown
struct Unk_DllField_Sys_00033284 {
    u8 pad_00[0xc];
    void *m_c;
};
struct Unk_DllField_Sub_00033284 {
    u8 pad_00[0xaa0];
    void *m_aa0;
};
struct Unk_DllField_Owner_00033284 {
    u8 pad_00[0x100];
    Unk_DllField_Sub_00033284 *m_100;
    u8 pad_104[0x60];
    Unk_DllField_Sys_00033284 *m_164;
};
struct Unk_DllField_this_00033284 {
    u8 pad_00[0x1c];
    Unk_DllField_Owner_00033284 *m_1C;
    u8 pad_20[0x30];
    s32 m_50;
    u8 pad_54[0x9];
    u8 m_5d;
    u8 pad_5E[0x2];
    s32 m_60;
};
#endif
