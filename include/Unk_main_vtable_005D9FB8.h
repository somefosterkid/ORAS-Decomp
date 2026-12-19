// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D9FB8_H
#define INCLUDE_UNK_MAIN_VTABLE_005D9FB8_H

#include "types.h"
#include "Unk_main_vtable_005D92D0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D9FB8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// module code.bin; vtable of 23 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0 (Unk_main_vtable_005D92D0)
class Unk_main_vtable_005D9FB8 : public Unk_main_vtable_005D92D0 {
public:
    virtual ~Unk_main_vtable_005D9FB8();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20(u32 a1, u32 a2, u32 a3);  // slot 20 (parameters: lower bound from code)
    virtual void vf21();  // slot 21
    virtual void vf22(u32 a1, u32 a2, u32 a3);  // slot 22 (parameters: lower bound from code)
    u8 unk_68[0x10];
    void * m_78;  // +0x78, 1 fn
    u8 unk_7C[0x4];
    u8 m_80;  // fieldinfer: +0x80, 1 fn (asm)
};

// 32-bit layout: at least 0x7c bytes (highest member seen); allocation sites disagree or are absent
#endif
