#ifndef INCLUDE_UNK_F_DLLNUTS_00004F8C_ARG0_H
#define INCLUDE_UNK_F_DLLNUTS_00004F8C_ARG0_H

#include "types.h"

struct Unk_DllNuts_Mode {
    s32 m_value;
    u8 unk_4[0x10];
    u8 m_14;  // +0x14
};

struct Unk_DllNuts_Owner {
    u8 unk_0[0x44];
    u32 m_44;  // +0x44
    u8 unk_48[0x4];
    Unk_DllNuts_Mode *m_4c;  // +0x4c

    bool IsFirst() const { return m_4c->m_value == 0 && m_4c->m_14 == 0; }
    bool IsLast() const { return m_4c->m_value == 3 && m_4c->m_14 == 1; }
};

class Unk_f_DllNuts_00004F8C_Arg0 {
public:
    void f_DllNuts_00004F8C();

    u8 unk_0[0x4];
    u8 m_4[0x8];  // +0x4 sub-object (its address is passed on)
    void *m_c;  // +0xc
    u8 unk_10[0x8];
    Unk_DllNuts_Owner *m_18;  // +0x18
    u8 m_1c;  // +0x1c
    u8 unk_1d[0x3];
    s32 m_20;  // +0x20
};

#endif
