#ifndef G6_UNK_MAIN_FLOW_0017A4A8_A0_H
#define G6_UNK_MAIN_FLOW_0017A4A8_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 39B740/0 17A4A8/0 39E9E4/0 4B9B70/0
struct Mtx34;

// what m_C points at: slot 5 gives its matrix
class Unk_main_MtxSource_004B9D74 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual const Mtx34 *vf5();
};

struct Unk_main_flow_0017A4A8_A0 {
    u8 m_pad0[0x8];
    s32 m_8;
    Unk_main_MtxSource_004B9D74 *m_C;
    s32 m_10;
    s32 m_14;
    u8 m_pad2[0x8];
    s32 m_20;
    u8 m_pad3[0x4];
    s32 m_28;
    s32 m_2c;
    u8 m_pad4[0x38];
    s32 m_68;
    s32 m_6c;
    u8 m_pad5[0x8];
    s32 m_78;
    s32 m_7c;
    s32 m_80;
    u8 m_pad6[0x60];
    s32 m_e4;
    f32 m_e8;
    f32 m_ec;
    f32 m_f0;
    f32 m_f4;
    f32 m_f8;
    f32 m_fc;
    u8 m_pad7[0x30];
    f32 m_130;
    f32 m_134;
    f32 m_138;
    s32 m_13c;
    s32 m_140;
    s32 m_144;
    s32 m_148;
    s8 m_14c;
    u8 m_pad8[0x3];
    s32 m_150;
    s32 m_154;
    s32 m_158;
};

#endif
