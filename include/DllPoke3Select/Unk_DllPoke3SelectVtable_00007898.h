#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007898_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007898_H

#include "types.h"


// module DllPoke3Select; vtable of 7 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::TransCurve
//   base (long name, see classgraph.json) at +0x0
// gfl::math::TransBase<nn::math::VEC3> (RTTI): the points and the time. Abstract: armcc stores no vptr for it.
class Unk_DllPoke3SelectTransBase {
public:
    Unk_DllPoke3SelectTransBase() : m_28(0), m_30(1) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3() = 0;  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    f32 m_4;  // +0x4: start (three floats)
    f32 m_8;
    f32 m_c;
    f32 m_10;  // +0x10: goal
    f32 m_14;
    f32 m_18;
    f32 m_1c;  // +0x1c: current value, the address DllPoke3Select:00002558 returns
    f32 m_20;
    f32 m_24;
    s32 m_28;  // +0x28: elapsed frames
    s32 m_2c;  // +0x2c: duration in frames
    u8 m_30;  // +0x30: finished
};

class Unk_DllPoke3SelectVtable_00007898 : public Unk_DllPoke3SelectTransBase {
public:
    Unk_DllPoke3SelectVtable_00007898();  // ctor DllPoke3Select:0000063C
    virtual void vf3();  // slot 3
    // the curve the tween follows: the owners store both words right after the constructor (0x2130, 0x37B4)
    void SetCurve(const f32 *curve, u32 count) { m_34 = curve; m_38 = count; }
    const f32 *m_34;  // +0x34: the curve's samples
    u32 m_38;  // +0x38: number of samples
};
// 32-bit layout: 0x3c bytes (stride of the three tweens in Unk_DllPoke3SelectVtable_00007A4C)

#endif
