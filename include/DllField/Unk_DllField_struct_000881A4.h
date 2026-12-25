// layoutunify (g6t833): one object, seen by 6 game functions (parameter cluster of sub_DllField_0009F960); 32-bit layout: at least 0x58 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_000881A4_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_000881A4_H

#include "types.h"

class Unk_DllSequence_vtable_00019558;

struct Unk_DllField_struct_000881A4 {
    Unk_DllField_struct_000881A4();  // DllField:0x0008B64C
    ~Unk_DllField_struct_000881A4();  // DllField:0x000881A4; +0x20 of the events 00107754 and 00107878 (g6t1364)
    u32 m_0;  // +0x0, classgrow: game access sites
    u32 m_4;  // +0x4, classgrow: game access sites
    void *m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u8 unk_14[0x8];
    s32 m_1c;
    u8 m_20;  // +0x20, classgrow: game access sites
    u8 m_21;  // +0x21, classgrow: game access sites
    u8 unk_22[0x2];
    void *m_24;  // +0x24, classgrow: game access sites
    u8 unk_28[0x4];
    void *m_2c;  // +0x2c, classgrow: game access sites
    void *m_30;  // +0x30, classgrow: game access sites
    u32 m_34;  // +0x34, classgrow: game access sites
    Unk_DllSequence_vtable_00019558 *m_38;  // +0x38, classgrow: game access sites
    u32 m_3c;  // +0x3c, classgrow: game access sites
    void *m_40;  // +0x40, classgrow: game access sites
    void *m_44;  // +0x44, classgrow: game access sites
    u32 m_48;  // +0x48, classgrow: game access sites
    u32 m_4c;  // +0x4c, classgrow: game access sites
    void *m_50;  // +0x50, classgrow: game access sites
    u8 m_54;  // +0x54, classgrow: game access sites
    u8 unk_55[0x3];
};

#endif
