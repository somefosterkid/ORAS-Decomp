//! DllField:0x00083690 sub_DllField_00083690
#include "types.h"
#include "DllField/Unk_DllField_ModelSlots.h"
#include "proto/sub_DllField_00001EA8.h"

extern "C" void sub_DllField_00001E90(void *self, f32 v);
extern "C" void sub_DllField_00001E98(void *self, f32 v);
extern "C" s32 sub_DllField_00083920(Unk_DllField_ModelSlots *self, u8 id, s32 a2, bool loop, f32 speed);
extern "C" f32 sub_DllField_00084514(Unk_DllField_KeyedFloatTable **table, u16 from, u8 to);

static __forceinline Unk_DllField_SlotModel1 *GetModel1(Unk_DllField_ModelSlots *self, u8 i)
{
    if (self->m_kind[i] == 1) {
        return static_cast<Unk_DllField_SlotModel1 *>(self->m_model[i]);
    }
    return 0;
}

static __forceinline Unk_DllField_SlotModel2 *GetModel2(Unk_DllField_ModelSlots *self, u8 i)
{
    if (self->m_kind[i] == 2) {
        return static_cast<Unk_DllField_SlotModel2 *>(self->m_model[i]);
    }
    return 0;
}

static __forceinline void SetSpeed(Unk_DllField_ModelSlots *self, f32 speed)
{
    self->m_1dc = speed;
    if (self->m_1d8) {
        sub_DllField_00001E98(self, speed);
    }
}

static __forceinline void SetSpeed1(Unk_DllField_SlotModel1 *model, f32 speed)
{
    if (model->m_1cc) {
        sub_DllField_00001E98(model, speed);
    }
}

static __forceinline void SetSpeed2(Unk_DllField_SlotModel2 *model, f32 speed)
{
    model->m_1dc = speed;
    if (model->m_1d8) {
        sub_DllField_00001E98(model, speed);
    }
}

static __forceinline void Change1(Unk_DllField_SlotModel1 *model, u8 id, bool loop)
{
    if (model->m_1cc) {
        if (model->m_4a != id || model->m_1cd != loop) {
            f32 frame = sub_DllField_00084514(&model->m_1b8, model->m_4a, id);
            model->v18(id);
            model->m_128 = frame;
            sub_DllField_00001E90(model, 0.0f);
            model->m_1cd = loop;
        }
    }
}

static __forceinline void Change2(Unk_DllField_SlotModel2 *model, u8 id, bool loop)
{
    if (model->m_1d8) {
        s32 current = model->m_4a;
        model->m_1d9 = loop;
        if (current != id) {
            model->m_250 = 1;
            f32 frame = sub_DllField_00084514(&model->m_1b4, current, id);
            if (model->v18(id) == 0) {
                model->v18(2);
            }
            model->m_128 = frame;
            sub_DllField_00001E90(model, 0.0f);
            model->m_29c = 1;
        }
    }
}

extern "C" s32 sub_DllField_00083690(Unk_DllField_ModelSlots *self, const Unk_DllField_ModelSlotsAnim *anim, s32 handle, f32 speed)
{
    s32 result;
    const f32 noSpeed = -1.0f;
    if (0.0f > speed) {
        result = sub_DllField_00083920(self, anim->m_2, 0, anim->m_1 != 0, noSpeed);
    } else {
        result = sub_DllField_00083920(self, anim->m_2, 0, anim->m_1 != 0, speed);
    }
    if (handle != 0) {
        result = handle;
    }
    SetSpeed(self, anim->m_8);
    for (u32 i = 0; i < 2; i++) {
        const Unk_DllField_ModelSlotsAnim * anim_in = anim;
        Unk_DllField_SlotModel1 *model1 = GetModel1(self, i);
        Unk_DllField_SlotModel2 *model2 = GetModel2(self, i);
        if (model1) {
            u16 id = anim_in->m_4[i];
            if (id != 0) {
                Change1(model1, id, anim_in->m_1 != 0);
                SetSpeed1(model1, anim_in->m_8);
                sub_DllField_00001EA8(&model1->m_1d0, 1);
            } else if (!model1->m_4e0) {
                sub_DllField_00001EA8(&model1->m_1d0, 0);
            }
        }
        if (!(model2)) {
            continue;
        }
        u16 id = anim_in->m_4[i];
        if (id != 0) {
            Change2(model2, id, anim_in->m_1 != 0);
            SetSpeed2(model2, anim_in->m_8);
        }
    }
    return result;
}
