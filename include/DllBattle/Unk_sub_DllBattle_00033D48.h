#ifndef DLLBATTLE_UNK_SUB_DLLBATTLE_00033D48_H
#define DLLBATTLE_UNK_SUB_DLLBATTLE_00033D48_H
#include "types.h"
struct Unk_sub_DllBattle_00033D48_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_sub_DllBattle_00033D48_Target {
    virtual void vf0();
    virtual void vf1();
    virtual const Unk_sub_DllBattle_00033D48_Vec3 &vf2();
    virtual void vf3(const Unk_sub_DllBattle_00033D48_Vec3 &value);
};
struct Unk_sub_DllBattle_00033D48_Arg1 {
    u8 pad_0[8];
    Unk_sub_DllBattle_00033D48_Target *m_8;
    s32 m_c;
    Unk_sub_DllBattle_00033D48_Vec3 m_10;
    f32 m_1c;
};
struct Unk_sub_DllBattle_00033D48_Arg0 {
    virtual void vf0();
    virtual void vf1();
    virtual const Unk_sub_DllBattle_00033D48_Vec3 &vf2();
    u8 pad_4[0xe8];
    s32 m_ec;
    u8 pad_f0[0x138];
    f32 m_228;
    u8 m_22c;
    u8 pad_22d[3];
    s32 m_230;
    s32 m_234;
    f32 m_238;
};
#endif
