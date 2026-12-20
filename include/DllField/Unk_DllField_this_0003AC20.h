// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_0003AC20_H
#define INCLUDE_UNK_DLLFIELD_THIS_0003AC20_H
#include "Vec3.h"

#include "types.h"
#include "MemberRecords.h"

// module DllField; 6 functions pass this pointer to each other unchanged (5 unmatched), no vtable/ctor seed:
//   0003AC20 0003ADB4 00082628 00082CE8 000DD0A0 000DD328
class Unk_DllField_this_0003AC20 {
public:
    u8 unk_0[0x14];
    u32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u8 unk_18[0x38];
    void *m_50;  // 2 fn
    void *m_54;  // 2 fn
    u8 m_58;  // 3 fn
    u8 m_59;  // 1 fn
    u8 m_5a;  // fieldinfer: +0x5a, 1 fn (asm)
    u8 m_5B;  // 1 fn
    f32 m_5C;  // 1 fn
    f32 m_60;  // 2 fn
    f32 m_64;  // fieldinfer: +0x64, 2 fn (asm)
    Vec3 m_68;  // fieldinfer: +0x68, 2 fn (membertypes: game copies 3 words as one object)
    u32 m_74;  // 1 fn
};

// 32-bit layout: at least 0x78 bytes (highest member seen); allocation size unknown
#endif
