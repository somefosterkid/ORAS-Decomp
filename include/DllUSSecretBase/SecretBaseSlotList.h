#ifndef INCLUDE_DLLUSSECRETBASE_SECRETBASESLOTLIST_H
#define INCLUDE_DLLUSSECRETBASE_SECRETBASESLOTLIST_H

#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_0000781C_Arg0.h"

// an entry of the list 00000E00 clears (25 of 12 bytes from +0x14)
struct SBListSlot {
    s16 m_0;
    s16 m_2;
    s8 m_4;
    Unk_sub_DllUSSecretBase_0000781C_Arg1 *m_8;
};

// cleared by 00000E00, walked by 00005468
struct SBSlotList {
    u32 m_0;
    Unk_sub_DllUSSecretBase_0000781C_Arg1 *m_4;
    s16 m_8;
    s16 m_A;
    f32 m_C;
    u8 m_10;
    SBListSlot m_14[25];
    u16 m_140;
};

#endif
