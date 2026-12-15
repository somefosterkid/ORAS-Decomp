// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCAFC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCAFC_H

#include "types.h"


// module code.bin; vtable of 27 slots
// base object Unk_main_vtable_005DC9E8 at +0x0 (its constructor is called on this before the vptr store)
class Unk_main_vtable_005DCAFC {
public:
    virtual ~Unk_main_vtable_005DCAFC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16(u32 a1, u32 a2);  // slot 16 (parameters: lower bound from code)
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20();  // slot 20
    virtual void vf21();  // slot 21
    virtual void vf22(u32 a1, u32 a2);  // slot 22 (parameters: lower bound from code)
    virtual void vf23();  // slot 23
    virtual void vf24();  // slot 24
    virtual void vf25();  // slot 25
    virtual void vf26();  // slot 26
    u32 m_4;  // +0x4, 3 fn
    void * m_8;  // +0x8, 19 fn
    u32 m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 4 fn
    u8 unk_14[0x4];
};

// allocated with size 0x18 at 2 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_main_vtable_005DCAFC) == 0x18, "object size from the allocation sites");
#endif
#endif
