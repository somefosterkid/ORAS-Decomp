// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC424_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC424_H

#include "types.h"
#include "FsFileHandle.h"


class Unk_main_vtable_005DADA0;

// module code.bin; vtable of 22 slots
// RTTI: ...::FsFileStream
//   base nw::io::FileStream at +0x0
class Unk_main_vtable_005DC424 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual s32 vf9(void *dst, u32 size);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16(u32 a1, u32 a2);  // slot 16 (parameters: lower bound from code)
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20();  // slot 20
    virtual void vf21();  // slot 21
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    void *m_14;  // +0x14, classgrow: game access sites
    Unk_main_vtable_005DADA0 *m_18;  // +0x18, classgrow: game access sites  // fieldinfer: was u32, 3 fn (asm)
    u32 m_1c;  // +0x1c, classgrow: game access sites
    u32 m_20;  // +0x20, classgrow: game access sites
    u32 m_24;  // +0x24, classgrow: game access sites
    u32 m_28;  // +0x28, classgrow: game access sites
    u32 m_2c;  // +0x2c, classgrow: game access sites
    u8 m_30;  // +0x30, classgrow: game access sites
    u8 unk_31[0x3];
    FsFileHandle * m_34;  // +0x34, 3 fn
    u8 m_38[0x4];  // +0x38 lock
    u32 m_3c;  // +0x3c, 2 fn
    u32 m_40;  // +0x40, 2 fn
    u32 m_44;  // +0x44, 2 fn
    void (*m_48)(void *, void *);  // +0x48 error callback
    void * m_4c;  // +0x4c callback argument
    u8 m_50;  // +0x50, 2 fn
    u8 m_51;  // +0x51, 2 fn
    u8 m_52;  // +0x52, 1 fn
};

// 32-bit layout: at least 0x53 bytes (highest member seen); allocation sites disagree or are absent
#endif
