// Helper classes of DllField:0x0003B330, which sets up a Move3DSubObject (Unk_DllField_vtable_0010806C) with its two models.
#ifndef INCLUDE_UNK_DLLFIELD_MOVE3DSUBOBJECTSETUP_H
#define INCLUDE_UNK_DLLFIELD_MOVE3DSUBOBJECTSETUP_H

#include "types.h"
#include "MathTypes.h"
#include "main/ModelSlotOwners.h"
#include "DllField/Unk_DllField_vtable_0010806C.h"
#include "DllField/Unk_DllField_vtable_0010B150.h"

// stack functor (RTTI H3dToonShadeChangeFn) applied to every material of a model
class Unk_DllField_ToonShadeChangeFn : public Unk_DllField_vtable_0010B150 {
public:
    __forceinline Unk_DllField_ToonShadeChangeFn(void *model) : m_4(model) {}
    virtual void vf0();
    virtual void vf1();

    void *m_4;  // an H3dModel
};

// model creation parameters (four words, copied whole by the callee)
class Unk_DllField_ModelDesc_0003B330 {
public:
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
};

typedef ModelSlotOwners Unk_DllField_ResPair_0003B330;

// shader vector built member by member on the stack
struct Unk_DllField_Vec4_0003B330 : public Vec4 {
    __forceinline Unk_DllField_Vec4_0003B330(f32 x_, f32 y_, f32 z_, f32 w_) {
        x = x_;
        y = y_;
        z = z_;
        w = w_;
    }
};

#endif
