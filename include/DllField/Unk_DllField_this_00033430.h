// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); edited by hand since (g6t1010: m_1C/m_34 typed)
#ifndef INCLUDE_UNK_DLLFIELD_THIS_00033430_H
#define INCLUDE_UNK_DLLFIELD_THIS_00033430_H

#include "types.h"

// g6t1010: one 4-byte cell of the 41-cell route the 0x31758/0x32334/0x33494 builders fill (m_2: the direction code
// derived from the previous cell's code)
struct Unk_DllField_Cell_00033430 {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};

// the object at +0x1c: +0xc is the handle the filled route is handed to (sub_DllField_000019E0)
struct Unk_DllField_CellOwner_00033430 {
    u8 unk_0[0xc];
    u32 m_c;
};

// module DllField; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   00033430 00033630
class Unk_DllField_this_00033430 {
public:
    u8 unk_0[0x18];
    u32 m_18;  // 1 fn
    Unk_DllField_CellOwner_00033430 *m_1C;  // 2 fn
    u32 m_20;  // 1 fn
    u8 unk_24[0x10];
    Unk_DllField_Cell_00033430 *m_34;  // 1 fn: the 41-cell route
};

// 32-bit layout: at least 0x38 bytes (highest member seen); allocation size unknown
#endif
