#ifndef INCLUDE_UNK_SUB_0040FEA0_LOCAL_H
#define INCLUDE_UNK_SUB_0040FEA0_LOCAL_H

#include "types.h"

// stack block of sub_main_0040FEA0, filled by sub_main_004098A0 and read back at +0x14, +0x18, +0x28
struct Unk_main_TextRec_0040FEA0 {
    u32 m_0[5];
    s32 m_14;
    s32 Get14() const;  // removed getter of m_14
    s32 m_18;
    s32 Get18() const;  // removed getter of m_18
    s64 m_20;  // file size
    s8 m_28;
    s8 Get28() const;  // removed getter of m_28
    u32 m_2c;
};

typedef Unk_main_TextRec_0040FEA0 Unk_sub_0040FEA0_Local;
#endif
