// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_00021D8C_H
#define INCLUDE_UNK_DLLFIELD_THIS_00021D8C_H

#include "types.h"

class Unk_main_vtable_005DF560;

// module DllField; 7 functions pass this pointer to each other unchanged (7 unmatched), no vtable/ctor seed:
//   00021D8C 00022D3C 00023384 0002379C 000245A8 0002494C 0008A1C0
class Unk_DllField_this_00021D8C {
public:
    u32 m_0;  // 1 fn
    void *m_4;  // 4 fn
    void *m_8;  // 5 fn
    Unk_main_vtable_005DF560 *m_C;  // 2 fn  // fieldinfer: was u32, 2 fn (asm)
    void *m_10;  // 6 fn
    void *m_14;  // 6 fn
    u16 m_18;  // 2 fn
    u8 unk_1A[0x2];
    u16 m_1C;  // 1 fn
    u8 unk_1E[0x12];
    Unk_main_vtable_005DF560 *m_30;  // 2 fn  // fieldinfer: was u32, 3 fn (asm)
    u16 m_34;  // fieldinfer: +0x34, 1 fn (asm)
    u8 unk_36[0xe];
    u32 m_44;  // 2 fn
    u32 m_48;  // 2 fn
};

// 32-bit layout: at least 0x4c bytes (highest member seen); allocation size unknown
#endif
