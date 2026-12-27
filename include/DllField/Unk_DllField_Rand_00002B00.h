#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_RAND_00002B00_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_RAND_00002B00_H

#include "types.h"

// 16-byte state set up by 0x00002B00, seeded by 0x00002B08, read by 0x00002B10, ended by 0x00002B18
struct Unk_DllField_Rand_00002B00 {
    u32 m_0[4];
};

extern "C" void sub_DllField_00002B00(Unk_DllField_Rand_00002B00 *rand);
extern "C" void sub_DllField_00002B08(Unk_DllField_Rand_00002B00 *rand, u32 seed);
extern "C" u32 sub_DllField_00002B10(Unk_DllField_Rand_00002B00 *rand);
extern "C" void sub_DllField_00002B18(Unk_DllField_Rand_00002B00 *rand);

#endif
