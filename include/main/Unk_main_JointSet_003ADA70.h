#ifndef G6_UNK_MAIN_JOINTSET_003ADA70_H
#define G6_UNK_MAIN_JOINTSET_003ADA70_H
#include "types.h"
#include "MathTypes.h"

struct Unk_main_JointExtra_003ADA70;

// one joint node of the runtime array (stride in Unk_main_JointSet_003ADA70::m_4C)
struct Unk_main_Joint_003ADA70 {
    u8 m_pad0[0x30];
    Mtx34 m_30;  // world matrix (DllField 0x0003BC08 copies it)
    u8 m_pad60[0x10];
    f32 m_70[3];
    u8 m_pad7c[0xC];
    f32 m_88[3];
    u8 m_pad94[0x18];
    const f32 *m_ac;
    const f32 *m_b0;
    Unk_main_Joint_003ADA70 *m_b4;
    Unk_main_JointExtra_003ADA70 *m_b8;
    const f32 *m_bc;
    const char *m_c0;
    u8 m_c4;
    u8 m_c5;
    u8 m_c6;
    u8 m_c7;
};

struct Unk_main_JointExtra_003ADA70 {
    u8 m_pad0[0x10];
    Unk_main_Joint_003ADA70 *m_10;
    Unk_main_Joint_003ADA70 *m_14;
    Unk_main_Joint_003ADA70 *m_18;
};

struct Unk_main_JointData_003ADA70 {
    u32 m_0;
    u32 m_4;    // offset of the joint block from the start of the data
};

struct Unk_main_JointPose_003ADA70 {
    f32 m_0[3];     // translation
    f32 m_c[4];     // rotation (quaternion)
};

class Unk_main_JointSet_003ADA70 {
public:
    Unk_main_JointSet_003ADA70() {
        m_4 = 0; m_10 = 0; m_14 = 0.0f; m_18 = 0.0f; m_1c = 0.0f; m_20 = 1.0f; m_24 = 0; m_28 = 0; m_2c = 0; m_30 = 0;
        m_40 = 0; m_44 = 0; m_4a = 0; m_50 = 0;
    }
    virtual ~Unk_main_JointSet_003ADA70();  // slots 0,1
    virtual Unk_main_Joint_003ADA70 *vf2(s32 count);
    virtual void vf3();
    virtual Unk_main_JointExtra_003ADA70 *vf4();
    virtual void vf5();
    virtual s32 vf6(u32 id);
    virtual void vf7(const Unk_main_JointPose_003ADA70 *end, void *arg);

    u16 m_4;
    u8 m_pad6[0xA];
    u32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    u16 m_24;
    u8 m_26;
    u8 m_pad27[1];
    u32 m_28;
    u32 m_2c;
    const Unk_main_JointData_003ADA70 *m_30;
    u32 m_34;
    const u8 *m_38;
    void *m_3c;
    Unk_main_Joint_003ADA70 *m_40;
    Unk_main_JointExtra_003ADA70 *m_44;
    u8 m_48;
    u8 m_49;
    u16 m_4a;
    u16 m_4c;
    u16 m_4e;
    u8 m_50;
    u8 m_pad51[3];
};

#endif
