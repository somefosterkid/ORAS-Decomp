// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD6AC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD6AC_H

#include "types.h"


// module code.bin; vtable of 17 slots
// RTTI: ...::ArcFileAccessor
//   base ...::IArcFileAccessor at +0x0
class Unk_main_vtable_005DD6AC {
public:
    Unk_main_vtable_005DD6AC();  // ctor code.bin:00128C24
    virtual ~Unk_main_vtable_005DD6AC();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual u32 vf3();  // slot 3
    virtual s32 vf4(u32 a1, u32 a2);  // slot 4 (parameters: lower bound from code)
    virtual s32 vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual s32 vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual s32 vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    void * m_4;  // +0x4, 3 fn
    void * m_8;  // +0x8, 5 fn
    u32 m_c;  // +0xc, 4 fn
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x8];
    void *m_1c;  // +0x1c, classgrow: game access sites
    u8 unk_20[0x10];
    u32 m_30;  // fieldinfer: +0x30, 2 fn (asm)
    u16 m_34;  // fieldinfer: +0x34, 1 fn (asm)
    u8 unk_36[0x2];
    u16 m_38;  // +0x38, classgrow: game access sites
    u8 unk_3A[0x2];
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
