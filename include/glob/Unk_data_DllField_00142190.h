// landlint_glob: global data_DllField_00142190, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_DLLFIELD_00142190_H
#define INCLUDE_UNK_DATA_DLLFIELD_00142190_H

#include "types.h"

struct Unk_data_DllField_00142190 {
    u8 unk_0[8];
    f32 m_08;
    u8 unk_C[4];
    f32 m_10;
    u32 unk_14;
    u32 m_18[2];  // tick at which the footprint effect was made: low, high word
};

#endif
