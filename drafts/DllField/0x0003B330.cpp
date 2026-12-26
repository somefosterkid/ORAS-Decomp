//@flags: fpreg
//! DllField:0x0003B330 sub_DllField_0003B330
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010806C.h"
#include "DllField/Unk_DllField_Move3DSubObjectSetup.h"
#include "proto/sub_DllField_00000420.h"


extern "C" {
Unk_main_Joint_005DED90 *sub_DllField_00084634(FieldEvActor *actor, int joint);
void sub_DllField_000018E0(Unk_DllField_Move3DModel *model, Unk_DllField_ResPair_0003B330 res, s32 a3, s32 a4, const Unk_DllField_ModelDesc_0003B330 *desc);
u16 sub_DllField_000018E8(Unk_DllField_Move3DModel *model);
void sub_DllField_00001F30(Unk_DllField_Move3DModel *model, s32 index, const char *name, const Vec4 *value);
void sub_DllField_00001F38(Unk_DllField_ToonShadeChangeFn *fn, s32 arg1);
s32 sub_DllField_00000968(void *scene, Unk_DllField_Move3DModel *model, u32 layer);
void sub_DllField_00000970(void *scene, Unk_DllField_Move3DModel *model, u32 layer);
void sub_DllField_00001EA0(Unk_DllField_vtable_0010806C *self, void *a1, Unk_main_Heap *heap, Unk_DllField_Move3DModel *model, s32 a4);
void sub_DllField_00001E98(Unk_DllField_vtable_0010806C *self, f32 v);
extern const u8 data_000F4957[];
}

static __forceinline void ChangeToon(Unk_DllField_Move3DModel *model, s32 p)
{
    Unk_DllField_ToonShadeChangeFn fn(model);
    sub_DllField_00001F38(&fn, p);
}

extern "C" void sub_DllField_0003B330(Unk_DllField_vtable_0010806C *self, u8 param_2, u32 param_3, void *param_4, void *param_5, void *param_6, Unk_DllField_ResPair_0003B330 res, FieldEvActor *actor, u32 param_10, void *heap, u16 param_12, s32 param_13, s32 param_14) {
    self->m_1a8 = heap;
    self->m_1ac = param_2;
    self->m_1c0 = param_5;
    self->m_1bc = param_6;
    self->m_4c8 = actor;
    self->m_4d0.m_free = false;
    self->m_4d0.m_pos = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_4d0.m_turn = Vec3Init(0.0f, 0.0f, 1.0f);
    if (param_10 < 3) {
        self->m_4d0.m_joint = sub_DllField_00084634(actor, data_000F4957[param_10]);
    } else {
        self->m_4d0.m_joint = 0;
    }
    self->m_1c4 = param_3;
    self->m_1c8 = param_4;
    self->m_1cc = self->m_1c8 != 0;
    s32 layer = 0;
    if (self->m_1cc) {
        layer = 5;
    }
    Unk_DllField_ModelDesc_0003B330 desc;
    desc.m_C = 0;
    desc.m_4 = 1;
    desc.m_0 = 1;
    desc.m_8 = 8;
    sub_DllField_000018E0(&self->m_1d0, res, param_3, 0, &desc);
    for (s32 i = 0; i < sub_DllField_000018E8(&self->m_1d0); i++) {
        sub_DllField_00001F30(&self->m_1d0, i, "MirrorMatrix0", &Unk_DllField_Vec4_0003B330(1.0f, 0.0f, 0.0f, 0.0f));
        sub_DllField_00001F30(&self->m_1d0, i, "MirrorMatrix1", &Unk_DllField_Vec4_0003B330(0.0f, 1.0f, 0.0f, 0.0f));
        sub_DllField_00001F30(&self->m_1d0, i, "MirrorMatrix2", &Unk_DllField_Vec4_0003B330(0.0f, 0.0f, 1.0f, 0.0f));
        sub_DllField_00001F30(&self->m_1d0, i, "MirrorEnable", &Unk_DllField_Vec4_0003B330(1.0f, 1.0f, 1.0f, 1.0f));
    }
    ChangeToon(&self->m_1d0, param_14);
    if (!sub_DllField_00000968(self->m_1c0, &self->m_1d0, layer)) {
        sub_DllField_00000420(0, 0, 0);
    }
    sub_DllField_00000970(self->m_1c0, &self->m_1d0, 0);
    if (param_13 != 0) {
        desc.m_0 = 0;
        desc.m_4 = 0;
        sub_DllField_000018E0(&self->m_34c, res, param_13, 0, &desc);
        sub_DllField_00000968(self->m_1c0, &self->m_34c, 6);
        sub_DllField_00000970(self->m_1c0, &self->m_34c, 0xf);
        self->m_4ce = true;
    } else {
        self->m_4ce = false;
    }
    self->m_4cc = param_12;
    if (self->m_1cc) {
        sub_DllField_00001EA0(self, self->m_1c8, res.m_0->m_4, &self->m_1d0, 0);
        self->vf6(2);
        self->m_128 = 0.0f;
        sub_DllField_00001E98(self, 1.0f);
        self->m_1cd = true;
    }
    self->m_140 |= 0x10;
    self->m_144 &= ~1;
    self->m_518 = false;
    self->m_519 = false;
}
