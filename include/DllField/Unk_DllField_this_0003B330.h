// Object set up by DllField:0x0003B330: a field effect with two models and a mirror/toon pass.
#ifndef INCLUDE_UNK_DLLFIELD_THIS_0003B330_H
#define INCLUDE_UNK_DLLFIELD_THIS_0003B330_H

#include "types.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_vtable_0010B150.h"

// model instance embedded twice in the object (0x17c bytes each); only its address is used here
class Unk_DllField_Model_0003B330 {
public:
    u8 unk_0[0x17c];
};

// stack functor (RTTI H3dToonShadeChangeFn) applied to every material of a model
class Unk_DllField_ToonShadeChangeFn : public Unk_DllField_vtable_0010B150 {
public:
    __forceinline Unk_DllField_ToonShadeChangeFn(Unk_DllField_Model_0003B330 *model) : m_4(model) {}
    virtual void vf0();
    virtual void vf1();

    Unk_DllField_Model_0003B330 *m_4;
};

// model creation parameters (four words, copied whole by the callee)
class Unk_DllField_ModelDesc_0003B330 {
public:
    __forceinline Unk_DllField_ModelDesc_0003B330() : m_0(1), m_4(1), m_8(8), m_C(0) {}

    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
};

// resource pair passed by value by the caller
struct Unk_sub_main_0049226C_Arg0;
struct Unk_DllField_ResPair_0003B330 {
    Unk_sub_main_0049226C_Arg0 *m_0;
    void *m_4;
};

// shader vector built member by member on the stack
struct Unk_DllField_Vec4_0003B330 : public Vec4 {
    __forceinline Unk_DllField_Vec4_0003B330(f32 x_, f32 y_, f32 z_, f32 w_) {
        x = x_;
        y = y_;
        z = z_;
        w = w_;
    }
};

class Unk_DllField_this_0003B330 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(s32 state);

    u8 unk_4[0x124];
    f32 m_128;
    u8 unk_12C[0x14];
    u32 m_140;
    u16 m_144;
    u8 unk_146[0x62];
    u32 m_1A8;
    u8 m_1AC;
    u8 unk_1AD[0xf];
    u32 m_1BC;
    void *m_1C0;
    u32 m_1C4;
    void *m_1C8;
    u8 m_1CC;
    u8 m_1CD;
    u8 unk_1CE[2];
    Unk_DllField_Model_0003B330 m_1D0;
    Unk_DllField_Model_0003B330 m_34C;
    u32 m_4C8;
    u16 m_4CC;
    u8 m_4CE;
    u8 unk_4CF;
    u32 m_4D0;
    u8 unk_4D4[0xc];
    u8 m_4E0;
    u8 unk_4E1[3];
    Vec3 m_4E4;
    Vec3 m_4F0;
    u8 unk_4FC[0x1c];
    u8 m_518;
    u8 m_519;
};

#endif
