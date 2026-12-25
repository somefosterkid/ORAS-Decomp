// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLVSDEMO_VTABLE_000033E0_H
#define INCLUDE_UNK_DLLVSDEMO_VTABLE_000033E0_H

#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_00003484.h"
#include "Unk_main_vtable_005DD490.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllVSDemo_vtable_000033E0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
    virtual void vf7();
    virtual void vf8(u32 a1);
    virtual void vf9();
    virtual void vf10(u32 a1);
};

// the object at +0x4: only its flag at +0x7c and its slot at 0x18 are used
struct Unk_DllVSDemo_vtable_000033E0_Obj4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 unk_4[0x78];
    u32 m_7c;  // +0x7c
    void SetEnable(bool enable) { m_7c = enable ? 1 : 0; }
};

// the object at +0x8: slots 0x20 and 0x28 are called
struct Unk_DllVSDemo_vtable_000033E0_Obj8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
};

// module DllVSDemo; vtable of 3 slots
// RTTI: ...::MainSystem
//   base ...::VSDemoUIListener at +0x0
extern "C" void *sub_DllVSDemo_000001A0(u32 size, Unk_main_Heap *heap);  // the heap alloc

class Unk_DllVSDemo_vtable_000033E0 {
public:
    explicit Unk_DllVSDemo_vtable_000033E0(Unk_DllVSDemo_vtable_00003484::Config *a1);  // inlined into DllVSDemo:000028B4
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllVSDemo_000001A0(size, heap); }
    virtual ~Unk_DllVSDemo_vtable_000033E0();  // slot 0
    virtual void vf1(u32 a1);  // slot 1 (parameters: lower bound from code)
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    Unk_DllVSDemo_vtable_000033E0_Obj4 *m_4;  // +0x4
    Unk_DllVSDemo_vtable_000033E0_Obj8 *m_8;  // +0x8
    Unk_main_vtable_005DD490 m_C;  // +0xc .. 0x24, its heaps are given back in the destructor
    u8 m_24;  // +0x24
    u8 m_25;  // +0x25
    Unk_DllVSDemo_vtable_00003484::Config *m_28;  // +0x28
    u8 m_2c;  // +0x2c
    void *m_30;  // +0x30: from the game manager
    void *m_34;  // +0x34: from the game manager
};

extern "C" void sub_DllVSDemo_00001A28(Unk_DllVSDemo_vtable_000033E0 *system);

inline Unk_DllVSDemo_vtable_000033E0::Unk_DllVSDemo_vtable_000033E0(Unk_DllVSDemo_vtable_00003484::Config *a1)
{
    m_28 = a1;
    m_24 = 0;
    m_25 = 1;
    m_2c = 0;
    m_4 = 0;
    m_8 = 0;
    m_34 = 0;
    m_30 = 0;
    sub_DllVSDemo_00001A28(this);
}

// 32-bit layout: 0x38 bytes (allocated in DllVSDemo:000028B4)
#endif
