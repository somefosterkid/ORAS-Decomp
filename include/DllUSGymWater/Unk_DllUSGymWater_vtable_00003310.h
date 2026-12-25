// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLUSGYMWATER_VTABLE_00003310_H
#define INCLUDE_UNK_DLLUSGYMWATER_VTABLE_00003310_H

#include "types.h"
#include "Unk_main_Member3A7FF0.h"
#include "UsGym.h"
struct Unk_main_0012F9EC;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllUSGymWater_vtable_00003310_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3, s32 a4);
    virtual void vf4(u32 a1);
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
    virtual void vf18(u32 a1, u32 a2);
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
    virtual s32 vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38(s32 a1, s32 a2);
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46(u32 a1, u32 a2, u32 a3);
    virtual void vf47(u32 a1, u32 a2);
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(u32 a1, u32 a2);
    virtual void vf52();
    virtual void vf53(u32 a1, u32 a2);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(u32 a1, u32 a2, u32 a3);
    virtual void vf65();
    virtual void vf66(u32 a1, u32 a2, u32 a3, s32 a4);
};

// module DllUSGymWater; vtable of 14 slots
// RTTI: (long name, see classgraph.json)
//   base ...::FieldUniqueSequence at +0x0
class Unk_DllUSGymWater_vtable_00003310 {
public:
    virtual ~Unk_DllUSGymWater_vtable_00003310();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    u8 unk_4[0x4];
    UsGymCtx *m_8;                           // +0x8, the field context
    u32 m_c;
    UsGymInstances *m_10;       // +0x10, the floor panels
    UsGymAnim **m_14;           // +0x14, one animation per panel
    UsGymModel *m_18;
    UsGymAnim *m_1c[3];         // +0x1c, bound to m_18
    UsGymModel *m_28[3];        // +0x28
    UsGymAnim *m_34[3];         // +0x34, bound to m_28
    UsGymModel *m_40;
    UsGymAnim *m_44;
    Unk_main_0012F9EC *m_48;
    Unk_main_Member3A7FF0 m_4c;  // +0x4c: member object, the destructor destroys it
    u8 unk_4D[0x3];
    void * m_50;
    UsGymFile *m_54[10];        // +0x54
    u8 *m_7c;                   // +0x7c, one bit per floor cell
    u32 m_80;                   // +0x80, number of panels
    u32 m_84;
    u8 m_88;
};

// 32-bit layout: at least 0x89 bytes (highest member seen); allocation sites disagree or are absent
#endif
