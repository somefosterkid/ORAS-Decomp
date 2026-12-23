#ifndef G6_UNK_DLLSPARRING_FLOW_000092CC_A0_H
#define G6_UNK_DLLSPARRING_FLOW_000092CC_A0_H

#include "types.h"

#include "MathTypes.h"
#include "Vec3.h"

// the object at +0x134: slot 14 returns its position, slot 22 its matrix (both through a hidden pointer)
class Unk_DllSparring_Mover_000092CC {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13();
    virtual Vec3Ret vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18();
    virtual void vf19(); virtual void vf20(); virtual void vf21();
    virtual Mtx34 vf22();
};

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 15900/0 92CC/0 155EC/0
struct Unk_DllSparring_flow_000092CC_A0 {
    u8 m_pad0[0x4];
    s32 m_4;
    u8 m_pad1[0x8];
    f32 m_10;
    f32 m_14;
    f32 m_18;
    u8 m_pad2[0x18];
    f32 m_34;
    f32 m_38;
    f32 m_3c;
    f32 m_40;
    f32 m_44;
    f32 m_48;
    u8 m_pad3[0x5C];
    s32 m_a8;
    u8 m_pad4[0x8];
    s32 m_b4;
    u8 m_pad5[0x18];
    f32 m_d0;
    f32 m_d4;
    f32 m_d8;
    f32 m_dc;
    f32 m_e0;
    f32 m_e4;
    f32 m_e8;
    f32 m_ec;
    u32 m_f0;
    u8 m_pad6[0xC];
    f32 m_100;
    f32 m_104;
    f32 m_108;
    u32 m_10c;
    void *m_110;  // fieldinfer: was s32, 2 fn (asm)
    f32 m_114;
    f32 m_118;
    f32 m_11c;
    f32 m_120;
    f32 m_124;
    f32 m_128;
    f32 m_12c;
    s32 m_130;
    Unk_DllSparring_Mover_000092CC *m_134;
};

#endif
