#ifndef DLLFIELD_UNK_SUB_DLLFIELD_0001F014_H
#define DLLFIELD_UNK_SUB_DLLFIELD_0001F014_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

struct Unk_sub_DllField_0001F014_Camera;

class Unk_sub_DllField_0001F014_Source {
public:
    virtual void v_0();
    virtual void v_4();
    virtual void GetMtx(Mtx34 *out);
};

struct Unk_sub_DllField_0001F014_Anim {
    s32 m_0;
    Mtx33f m_4;
};

struct Unk_sub_DllField_0001F014_Vec2 {
    f32 x;
    f32 y;
};

struct Unk_sub_DllField_0001F014 {
    s8 m_0;
    Vec3 m_4;
    Vec3 m_10;
    Vec3 m_1c;
    Vec3 m_28;
    f32 m_34;
    Mtx33f m_38;
    f32 m_5c;
    f32 m_60;
    f32 m_64;
    Unk_sub_DllField_0001F014_Vec2 m_68;
    Unk_sub_DllField_0001F014_Vec2 m_70;
    f32 m_78;
    Mtx33f m_7c;
    Unk_sub_DllField_0001F014_Anim m_a0;
    Vec3 m_c8;
};
#endif
