// layoutunify (g6t833): one object, seen by 14 game functions (parameter cluster of sub_main_0034D964); 32-bit layout: at least 0x38 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_0034D768_H
#define INCLUDE_UNK_MAIN_STRUCT_0034D768_H

#include "types.h"

class Unk_main_Heap;
struct Unk_main_vtable_005DE89C;

struct Unk_main_struct_0034D768 {
    Unk_main_Heap *m_0;  // +0x0
    s32 m_4;                          // +0x4, classgrow: game access sites
    Unk_main_vtable_005DE89C *m_8;  // +0x8, the view object
    u32 *m_c;                       // +0xc, m_10 entries
    u32 m_10;
    u8 m_14;
    u8 m_15;
    u8 m_16;
    u8 m_17;
    u32 m_18;  // +0x18, classgrow: game access sites
    u16 m_1c;  // +0x1c, classgrow: game access sites
    u16 m_1e;  // +0x1e, classgrow: game access sites
    u16 m_20;  // +0x20, classgrow: game access sites
    u8 m_22;   // +0x22, set to 1 by 0x00351C54, 0x00351D68
    u8 unk_23;
    f32 m_24;  // +0x24, classgrow: game access sites
    f32 m_28;  // +0x28, classgrow: game access sites
    f32 m_2c;  // +0x2c, classgrow: game access sites
    void *m_30;  // +0x30, classgrow: game access sites
    u8 m_34;  // +0x34, classgrow: game access sites
    u8 unk_35[0x3];
};

#endif
