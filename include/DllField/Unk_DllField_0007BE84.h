#pragma once
#include "types.h"

// DllField:0x0007BE84 (g6t7714): the request block built on the stack (36 bytes)
struct Unk_DllField_0007BE84_Req {
    u8 m_00;        // 0x10
    u8 unk_01[3];
    s32 m_04;       // 0x10B
    s32 m_08;       // argument 2
    u8 m_0c;        // 1
    u8 unk_0d[3];
    s32 m_10;       // result of the first virtual call
    s32 m_14;       // result of the second virtual call
    s32 m_18;       // *(arg0->m_168 + arg1)
    s32 m_1c;       // data_DllField_000F1410[arg1]
    u8 **m_20;      // &arg0->m_16c[arg1]
};

struct Unk_DllField_0007BE84_Obj;
struct Unk_DllField_0007BE84_Sub78;

// the object at arg0->m_84: its vtable slot at +0x34 returns s32
struct Unk_DllField_0007BE84_Vtbl {
    u8 unk_00[0x34];
    s32 (*m_34)(Unk_DllField_0007BE84_Obj *self);
};
struct Unk_DllField_0007BE84_Obj {
    const Unk_DllField_0007BE84_Vtbl *m_00;
};

// argument 0 of DllField:0x0007BE84
struct Unk_DllField_0007BE84_Self {
    u8 unk_00[0x78];
    Unk_DllField_0007BE84_Sub78 *m_78;
    u8 unk_7c[8];
    Unk_DllField_0007BE84_Obj *m_84;
    u8 unk_88[0x168 - 0x88];
    s32 *m_168;
    u8 *m_16c[1];   // inline pointer table from +0x16C, indexed by arg1
};
