#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_HIT_000152F4_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_HIT_000152F4_H
#include "types.h"
// One hit record of sub_DllField_00078260 (0x18 bytes); its default constructor is DllField:0x000152F4 (empty).
struct Unk_DllField_Hit_000152F4 {
    Unk_DllField_Hit_000152F4();
    u8 unk_00[0x10];
    f32 m_10;
    u32 unk_14;
};
// The result list the caller keeps on the stack: up to 16 hits; the last two words are not read here.
struct Unk_DllField_HitList_000152F4 {
    Unk_DllField_Hit_000152F4 m_hit[16];
    u32 unk_180[2];
};
#endif
