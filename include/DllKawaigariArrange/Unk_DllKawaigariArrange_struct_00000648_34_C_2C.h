// the box shown by the arrange screen: 30 slots, 0x1e = no Pokemon (0471C, 00C88, 04E28 read it)
#ifndef INCLUDE_UNK_DLLKAWAIGARIARRANGE_STRUCT_00000648_34_C_2C_H
#define INCLUDE_UNK_DLLKAWAIGARIARRANGE_STRUCT_00000648_34_C_2C_H

#include "types.h"

struct Unk_DllKawaigariArrange_struct_00000648_34_C_2C {
    u32 m_0;
    u32 m_4;       // bit set, two bits per slot (04E28)
    u8 m_8[0x1e];  // order of the slots, 0x1e = empty
};

#endif
