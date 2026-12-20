#ifndef INCLUDE_UNK_DLLFIELD_KEYEDFLOATTABLE_H
#define INCLUDE_UNK_DLLFIELD_KEYEDFLOATTABLE_H

#include "types.h"

// one row of a two-key float lookup table (sub_DllField_00084514)
struct Unk_DllField_KeyedFloat {
    u16 m_0;   // first key
    u16 m_2;   // second key
    f32 m_4;   // value
};

struct Unk_DllField_KeyedFloatTable {
    u32 m_0;                          // row count
    Unk_DllField_KeyedFloat *m_4;     // rows
};

#endif
