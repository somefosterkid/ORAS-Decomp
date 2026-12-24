#ifndef DLLFIELD_UNK_DLLFIELD_0008DC1C_H
#define DLLFIELD_UNK_DLLFIELD_0008DC1C_H

#include "types.h"

// The record table at +0xd8 of the object of 0x0008DC1C (names are ours).
struct Unk_DllField_Rec15C {
    s32 m_0;          // used when not 0
    s32 m_state;      // +0x4
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u8 m_1c[0x140];
};

struct Unk_DllField_Table15C {
    u8 m_0[0xd8];
    Unk_DllField_Rec15C *m_d8;
    u32 m_dc;         // number of records
};

#endif
