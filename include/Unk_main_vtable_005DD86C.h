// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD86C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD86C_H

#include "types.h"
// what m_8 points to (by hand)
struct Unk_main_vtable_005DD86C_8 {
    s16 m_0;
    s16 m_2;
    s16 m_4;
};
// what sub_main_004C8198 fills (by hand)
struct Unk_main_vtable_005DD86C_State {
    s8 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
};
// what m_4 points to (by hand)
struct Unk_main_vtable_005DD86C_4 {
    u32 m_0;
    s16 m_4;
    s16 m_6;
};


// module code.bin; vtable of 22 slots
// RTTI: ...::CTR_Accelerometer
//   base (long name, see classgraph.json) at +0x0
class Unk_main_vtable_005DD86C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    virtual u32 vf7();  // slot 7 (result by hand)
    virtual void vf8(u32 a1);  // slot 8 (parameters: lower bound from code)
    virtual s16 vf9();  // slot 9 (result by hand)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19(u32 a1);  // slot 19 (parameters: lower bound from code)
    virtual void vf20(u32 a1);  // slot 20 (parameters: lower bound from code)
    virtual void vf21();  // slot 21
    Unk_main_vtable_005DD86C_4 *m_4;  // +0x4, 17 fn
    Unk_main_vtable_005DD86C_8 *m_8;  // +0x8, 1 fn
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif
