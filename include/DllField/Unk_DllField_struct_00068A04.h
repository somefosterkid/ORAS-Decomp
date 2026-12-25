// layoutunify (g6t833): one object, seen by 14 game functions (parameter cluster of sub_DllField_000D87E4); 32-bit layout: at least 0x5C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_00068A04_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_00068A04_H

#include "types.h"

struct FieldAnimTarget;
struct Unk_main_Heap;
class Unk_main_vtable_005DE400;
struct FieldAnimPlayer;
struct Unk_main_EventPlayer;

// +0x3c of Unk_DllField_struct_00068A04: a polymorphic object, slot 1 called (DllField:0x000D8604)
struct Unk_DllField_struct_00068A04_3C {
    virtual void vf0();
    virtual void vf1();
};

struct Unk_DllField_struct_00068A04 {
    u8 unk_0[0x4];
    Unk_main_Heap *m_4;  // +0x4, heap of the number strings (DllField:0x000D8664)
    u8 unk_8[0xc];
    u32 m_14;  // +0x14, classgrow: game access sites
    Unk_main_EventPlayer *m_18;  // +0x18, classgrow: game access sites
    u32 m_1c;  // +0x1c, classgrow: game access sites
    u8 unk_20[0x8];
    FieldAnimTarget *m_28;
    u8 unk_2C[0x4];
    FieldAnimPlayer *m_30;  // +0x30, classgrow: game access sites
    Unk_main_vtable_005DE400 *m_34;  // +0x34, message the numbers are set on (DllField:0x000D8664)
    u32 m_38;  // +0x38, classgrow: game access sites
    Unk_DllField_struct_00068A04_3C *m_3c;  // +0x3c, classgrow: game access sites
    u8 unk_40[0x4];
    u32 m_44;  // +0x44, classgrow: game access sites
    u8 m_48;  // +0x48, classgrow: game access sites
    u8 unk_49[0x7];
    u32 m_50;
    u32 m_54;  // +0x54, classgrow: game access sites
    u16 m_58;
    u8 m_5a;  // +0x5a, classgrow: game access sites
    u8 m_5b;  // +0x5b, classgrow: game access sites
};

#endif
