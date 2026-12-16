#ifndef HOIST_UNK_F_DLLFIELD_00032A2C_H
#define HOIST_UNK_F_DLLFIELD_00032A2C_H

#include "types.h"

struct Unk_32A2C_Sub {
    u8 m_pad0[0xC];
    u32 m_c;
    u8 m_pad10[0x24 - 0x10];
    u8 m_24;
};

struct Unk_32A2C_Obj {
    u8 m_pad0[0x1A4];
    u8 m_1a4[4];
};

struct Unk_32A2C_Cell {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};

struct Unk_32A2C_Arg0 {
    u8 m_pad0[0x18];
    u32 m_18;
    Unk_32A2C_Sub* m_1c;
    Unk_32A2C_Obj* m_20;
    u8 m_pad24[0x34 - 0x24];
    Unk_32A2C_Cell* m_34;
    bool f_DllField_00032A2C(u32 a1);
    void f_DllField_00032708();
    void f_DllField_00032824(u32 a1);
    void f_DllField_00030AA4();
};

#endif
