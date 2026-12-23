#ifndef UNK_SUB_MAIN_00482804_H
#define UNK_SUB_MAIN_00482804_H
#include "types.h"
#include "Vec3.h"
// handed to slot 11 of the node; names are guesses
struct Unk_NodeParam_00482804 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};
class Unk_Node_00482804 {
public:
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
    virtual void vf11(s32 a1, s32 a2, s32 a3, s32 a4, const Unk_NodeParam_00482804 *param);
};
// built by code.bin 0x0037858C
class Unk_Node_00482804_B0 : public Unk_Node_00482804 {
public:
    u8 unk_4[0xac];
};
// built by code.bin 0x00394A44
class Unk_Node_00482804_90 : public Unk_Node_00482804 {
public:
    u8 unk_4[0x8c];
};
struct Unk_sub_main_00482804 {
    u8 m_0;
    u8 unk_1[0x7];
    s32 m_8;
    s32 m_c;
    Unk_Node_00482804 *m_10;
    u8 m_14;
    u8 unk_15[0x3];
    f32 m_18;
    Vec3 m_1c;
    Vec3 m_28;
    Vec3 m_34;
    u8 unk_40[0x31];
    u8 m_71;
    u8 unk_72[0x2];
    s32 m_74;
    void *m_78;
    u8 m_7c[0x24];
    u8 m_a0;
    u8 m_a1;
    u8 unk_a2[0x2];
    f32 m_a4;
    u8 m_a8;
    u8 unk_a9[0x3];
    s32 m_ac;
    f32 m_b0;
};
#endif
