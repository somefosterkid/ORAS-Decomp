// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); m_38, m_40 and m_5C typed by hand from DllReport 0xAAC: keep them on a re-run
#ifndef INCLUDE_UNK_DLLREPORT_THIS_00000774_H
#define INCLUDE_UNK_DLLREPORT_THIS_00000774_H

#include "types.h"

struct Unk_main_Heap;
struct Unk_Obj80_0035C680;
struct Unk_PssWindowSource_0035C680;

// module DllReport; 3 functions pass this pointer to each other unchanged (3 unmatched), no vtable/ctor seed:
//   00000774 0000083C 00000AAC
class Unk_DllReport_this_00000774 {
public:
    u8 unk_0[0xc];
    u32 m_C;  // 1 fn
    u8 unk_10[0x4];
    u32 m_14;  // 1 fn
    u32 m_18;  // 1 fn
    u32 m_1C;  // 1 fn
    u32 m_20;  // 1 fn
    u8 unk_24[0x4];
    u32 m_28;  // 1 fn
    u32 m_2C;  // 1 fn
    u32 m_30;  // 1 fn
    s8 m_34;  // 1 fn
    u8 unk_35[0x3];
    Unk_PssWindowSource_0035C680 *m_38;  // 3 fn
    u32 m_3C;  // 1 fn
    Unk_Obj80_0035C680 *m_40;  // 1 fn
    u8 m_44;  // 1 fn
    u8 unk_45[0x3];
    void *m_48;  // 2 fn
    u8 unk_4C[0x4];
    u32 m_50;  // 1 fn
    u32 m_54;  // 1 fn
    u8 unk_58[0x4];
    Unk_main_Heap *m_5C;  // 2 fn
    u32 m_60;  // 2 fn
    u8 unk_64[0x4];
    u32 m_68;  // 1 fn
    u8 unk_6C[0x18];
    u32 m_84;  // 1 fn
    u8 unk_88[0x20];
    u32 m_A8;  // 1 fn
};

// 32-bit layout: at least 0xac bytes (highest member seen); allocation size unknown
#endif
