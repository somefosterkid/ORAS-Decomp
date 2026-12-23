#ifndef INCLUDE_DLLSANGOZUKAN_UNK_SUB_DLLSANGOZUKAN_00003734_ARG0_H
#define INCLUDE_DLLSANGOZUKAN_UNK_SUB_DLLSANGOZUKAN_00003734_ARG0_H
#include "types.h"

struct Unk_DllSangoZukan_00003734_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

// object with a virtual at vtable offset 0x3C that takes two vectors
class Unk_DllSangoZukan_00003734_Camera {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(Unk_DllSangoZukan_00003734_Vec3 *a, Unk_DllSangoZukan_00003734_Vec3 *b);
};

struct Unk_DllSangoZukan_00003734_Scene {
    u8 unk_00[0x40];
    Unk_DllSangoZukan_00003734_Camera *m_40;
};

struct Unk_DllSangoZukan_00003734_Work {
    void *m_00;
    u8 unk_04[0x18];
    Unk_DllSangoZukan_00003734_Scene *m_1c;
};

struct Unk_DllSangoZukan_00003734_Model;

struct Unk_sub_DllSangoZukan_00003734_Arg0 {
    u8 unk_00[0x10];
    Unk_DllSangoZukan_00003734_Work *m_10;
    u8 unk_14[0x28];
    s32 m_3c;
    u8 unk_40[0x3926];
    s8 m_3966;
    s32 m_3968;
    s32 m_396c;
    u8 unk_3970[0x14];
    Unk_DllSangoZukan_00003734_Model *m_3984;
};

#endif
