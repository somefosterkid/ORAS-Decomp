#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_REC8020C_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_REC8020C_H

#include "types.h"

// cleared by 0x0008020C; the class is not known
struct Unk_DllBattle_Rec8020C {
    u8 unk_0[0x1c];
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
};

// what the type checks of the script commands read
struct Unk_DllBattle_CheckArg {
    s32 m_0;  // which pokemon (or the key sub_DllBattle_00081468 compares)
    s32 m_4;  // the type to test
};

#endif
