#ifndef INCLUDE_UNK_DLLFIELD_THIS_0008AE0C_H
#define INCLUDE_UNK_DLLFIELD_THIS_0008AE0C_H
#include "types.h"
#include "DllField/Unk_DllField_KeyedFloatTable.h"
// the model the motion calls of 0x0008AE0C and 0x0008EBE0 work on (no class name known; offsets only)
struct Unk_DllField_JointLimit {
    u8 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
    u8 unk_10[0x48];
    f32 m_58;
    f32 m_5c;
};
struct Unk_main_Joint_003ADA70;
struct Unk_DllField_JointNode {
    u8 unk_0[0xc];
    Unk_main_Joint_003ADA70 *m_c;

    Unk_DllField_JointLimit *m_10;
};
struct Unk_DllField_JointSet {
    u8 unk_0[0x10];
    Unk_DllField_JointNode **m_10;  // m_20 nodes
    u8 unk_14[0xc];
    u8 m_20;
};
// the part of the model at +0x100
struct Unk_DllField_MotionState {
    u8 unk_0[0x28];
    f32 m_28;
    u8 unk_2c[0x8c];
    Unk_DllField_KeyedFloatTable m_b8;
    u8 unk_c0[0xc];
    u8 m_cc;
    s8 m_cd;
    u8 unk_ce[0xa];
    u8 m_d8;
};
struct Unk_DllField_this_0008AE0C {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(s32 motion);
    u8 unk_4[0x46];
    u16 m_4a;
    u8 unk_4c[0x8c];
    Unk_DllField_JointSet *m_d8;
    u8 unk_dc[0x24];
    Unk_DllField_MotionState m_100;
    u8 unk_1dc[0x60];
    u8 m_23c;
    u8 unk_23d[0xaf];
    u8 m_2ec;
};
#endif
