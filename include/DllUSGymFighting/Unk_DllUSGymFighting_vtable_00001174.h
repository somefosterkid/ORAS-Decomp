// edited by hand (g6t2761), do not regenerate; was typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLUSGYMFIGHTING_VTABLE_00001174_H
#define INCLUDE_UNK_DLLUSGYMFIGHTING_VTABLE_00001174_H

#include "types.h"
#include "Unk_main_vtable_005DDC24.h"
struct Unk_main_Heap;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllUSGymFighting_vtable_00001174_Poly {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(u32 a1, u32 a2);
};

// what m_8 points to: only +0x4 (heap) and +0x10 are seen used
struct Unk_DllUSGymFighting_00001174_Arg {
    u32 m_0;
    Unk_main_Heap *m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
};

// module DllUSGymFighting; vtable of 14 slots
// RTTI: (long name, see classgraph.json)
//   base ...::FieldUniqueSequence at +0x0
class Unk_DllUSGymFighting_vtable_00001174 {
public:
    Unk_DllUSGymFighting_vtable_00001174(Unk_DllUSGymFighting_00001174_Arg *arg);  // ctor DllUSGymFighting:00000B98
    virtual ~Unk_DllUSGymFighting_vtable_00001174();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    u32 m_4;  // +0x4, 1 fn
    Unk_DllUSGymFighting_00001174_Arg *m_8;  // +0x8, 5 fn
    void * m_c;  // +0xc, 3 fn
    void * m_10;  // +0x10, 3 fn
    Unk_main_vtable_005DDC24 m_14[9];  // +0x14..0x110: H3dContent array, the destructor destroys it (g6t958)
    u8 unk_110[0x10];
    Unk_DllUSGymFighting_vtable_00001174_Poly *m_120;  // +0x120, 1 fn, slots called 0xcc
    u8 unk_124[0xc];
    Unk_DllUSGymFighting_vtable_00001174_Poly *m_130;  // +0x130, 1 fn, slots called 0xcc
    u8 m_134;  // +0x134, 3 fn
};

// 32-bit layout: at least 0x135 bytes (highest member seen); allocation sites disagree or are absent
#endif
