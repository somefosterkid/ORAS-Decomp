#ifndef INCLUDE_DLLFIELD_SUB_DLLFIELD_000022A8_H
#define INCLUDE_DLLFIELD_SUB_DLLFIELD_000022A8_H

#include "types.h"

// a u32 followed by one byte per flag 1..0x40 (sub_DllField_000022A0 tests the range)
struct Unk_FieldWork_15394 {
    u32 m_0;
    u8 m_4[0x41];
};

extern "C" void sub_DllField_000022A8(Unk_FieldWork_15394 *flags, u32 flag);

#endif
