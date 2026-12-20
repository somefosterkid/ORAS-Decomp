// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0CD4_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0CD4_H

#include "types.h"


// module code.bin; vtable of 6 slots
// RTTI: savedata::MyStatus
//   base ...::SaveDataInterface at +0x0
class Unk_main_vtable_005E0CD4 {
public:
    Unk_main_vtable_005E0CD4();  // ctor code.bin:00465090
    virtual ~Unk_main_vtable_005E0CD4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 1 fn
    void *m_8;  // +0x8, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    u8 m_c;  // +0xc, 1 fn
    u8 m_d;  // +0xd, 1 fn
    u8 m_e;  // +0xe, 1 fn
    u8 m_f;  // +0xf, 1 fn
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u16 m_30;  // +0x30, 1 fn
    u16 m_32;  // +0x32, 1 fn
    u8 m_34;  // +0x34, 1 fn
    u8 m_35;  // +0x35, 1 fn
    u8 m_36;  // +0x36, 1 fn
    u8 m_37;  // +0x37, 1 fn
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    u32 m_4c;  // +0x4c, 1 fn
    u8 unk_50[0x102];
    u16 m_152;  // +0x152, 3 fn
    u32 m_154;  // +0x154, 1 fn
    u32 m_158;  // +0x158, 1 fn
    u32 m_15c;  // +0x15c, 1 fn
    u32 m_160;  // +0x160, 1 fn
    u32 m_164;  // +0x164, 1 fn
    u32 m_168;  // +0x168, 1 fn
    u32 m_16c;  // +0x16c, 1 fn
    u32 m_170;  // +0x170, 1 fn
    u32 m_174;  // +0x174, 1 fn
    u8 m_178;  // +0x178, 1 fn
    u8 unk_179[0x7];
};

// allocated with size 0x180 at 2 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005E0CD4_size_check[(sizeof(Unk_main_vtable_005E0CD4) == 0x180) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
