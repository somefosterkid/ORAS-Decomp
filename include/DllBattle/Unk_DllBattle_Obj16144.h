#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_OBJ16144_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_OBJ16144_H

#include "types.h"
#include "DllBattle/BtlClientProc.h"
#include "DllBattle/Unk_DllBattle_Blk7ec.h"

// what 0x00016144 sets up: the state at +0x40, two areas at +0x7ec
struct Unk_DllBattle_Obj16144 {
    u8 m_00[0x40];
    BtlClientState m_40;
    u8 m_4c[0x7ec - 0x4c];
    Unk_DllBattle_Blk7ec m_7ec;
};

struct Unk_DllBattle_Arg16144 {
    u8 m_00;
    u8 m_01;
    u8 m_02[0x46];
    u8 m_48;
    u8 m_49;
};

#endif
