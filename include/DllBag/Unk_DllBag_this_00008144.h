#ifndef INCLUDE_UNK_DLLBAG_THIS_00008144_H
#define INCLUDE_UNK_DLLBAG_THIS_00008144_H

#include "types.h"
#include "Unk_Rec4_DllBag_0000C178.h"

class Unk_DllBag_8144_Host {
public:
    u8 unk_0[8];
    s32 m_8;
    u8 unk_C[0x4c];
    s32 m_58;
};

class Unk_DllBag_8144_Ctx {
public:
    Unk_DllBag_8144_Host *m_0;
    u8 unk_4[0xc];
    s32 m_10;
    u8 unk_14[0x38];
    u16 m_4C;
    u16 m_4E;
    u8 unk_50[8];
    s32 m_58;
};

class Unk_DllBag_8144_Obj {
public:
    u8 m_0;
    u8 m_1;
};

class Unk_DllBag_8144_Blk {
public:
    Unk_DllBag_8144_Obj *m_0;
    u8 unk_4[0x2c];
    u16 m_30;
    u8 unk_32[0x1e];
};

class Unk_DllBag_this_00008144 {
public:
    u8 unk_0[8];
    Unk_DllBag_8144_Blk m_8;
    Unk_DllBag_8144_Ctx *m_58;
    s32 m_5C;
};

#endif
