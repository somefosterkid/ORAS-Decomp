// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D68A4_H
#define INCLUDE_UNK_MAIN_VTABLE_005D68A4_H

#include "types.h"
#include "Unk_main_vtable_005D6A7C.h"


class Unk_TaskSlot;

// module code.bin; vtable of 19 slots
// RTTI: ...::DuplicatedObject
//   base nn::nex::StateMachine at +0x0
class Unk_main_vtable_005D68A4 : public Unk_main_vtable_005D6A7C {
public:
    virtual ~Unk_main_vtable_005D68A4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    u8 m_2c;  // +0x2c, 5 fn
    u8 unk_2D[0x3];
    u16 m_30;  // +0x30, 7 fn
    u8 unk_32[0x16];
    void * m_48;  // +0x48, 3 fn
    u32 m_4c;  // +0x4c, 2 fn
    u8 unk_50[0x8];
    Unk_TaskSlot *m_58;  // +0x58, 11 fn  // fieldinfer: was u32, 10 fn (asm)
    u8 unk_5C[0x14];
    void * m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 1 fn
};

// 32-bit layout: at least 0x78 bytes (highest member seen); allocation sites disagree or are absent
#endif
