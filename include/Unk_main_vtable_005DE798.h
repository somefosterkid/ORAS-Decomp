#ifndef UNK_MAIN_VTABLE_005DE798_H
#define UNK_MAIN_VTABLE_005DE798_H

#include "types.h"
struct Unk_main_Heap;
struct Unk_main_JointData_003ADA70;
struct Unk_main_Joint_005DED90;

// the member at +0x4 of proj::motion::Motion: cleared by its own constructor (DllSequence 0x00000D64..0x00000D88)
struct Unk_main_vtable_005DED90_4 {
    // g6t8237: constructed through an inline Reset() taking the constants (DllKawaigari 0x0001E864: 1.0f in s16, pool 0.0f first)
    Unk_main_vtable_005DED90_4() { Reset(0.0f, 1.0f); }
    void Reset(f32 zero, f32 scale)
    {
        m_0 = 0; m_c = 0; m_10 = zero; m_14 = zero; m_18 = zero; m_1c = scale; m_20 = 0;
    }
    u16 m_0;
    u8 unk_2[0xA];
    void *m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;  // 1.0f
    u16 m_20;
    u8 m_22;  // typeinfer: 3 fn
    u8 unk_23[0x1];
};


// gfl::motion::MotionBase. vtable: D1, D0, then vf2..vf8 (MotionModel's table has 9 slots).
class Unk_main_vtable_005DE798 {
public:
    virtual ~Unk_main_vtable_005DE798();
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5();
    virtual bool vf6(u32 index);  // slot 6: play motion index (no f32: s0 is not set at its calls, DllField 0x0003B330, 0x0003BC08)
    virtual void vf7(u32 a1, u32 a2);
    virtual void vf8(u32 a1, u32 a2, u32 a3);

    Unk_main_vtable_005DED90_4 m_4;  // +0x4: its own constructor runs on the address of the member (DllSequence 0x00000D64)
    void *m_28;
    void *m_2c;
    const Unk_main_JointData_003ADA70 *m_30;
    u8 unk_34[0x8];
    Unk_main_Heap *m_3c;  // +0x3c: allocations of the replace motions
    Unk_main_Joint_005DED90 *m_40;  // +0x40: joints, m_4c bytes apart
    void *m_44;
    u8 m_48;
    u8 unk_49[0x1];
    u16 m_4a;
    u16 m_4c;
    u16 m_4e;
    u8 m_50;  // +0x50
    u8 unk_51[0x3];
};

#endif
