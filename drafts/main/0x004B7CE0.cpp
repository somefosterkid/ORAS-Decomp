//@flags: fpreg
//! 0x004B7CE0 sub_main_004B7CE0
#include "types.h"
#include "main/Unk_Obj3035F4.h"
#include "main/Unk_TransformAnim.h"

void sub_003035F4(Unk_Obj3035F4 *obj);

extern "C" {
f32 sub_main_003373B8(const Unk_AnimCurveData *curve, f32 frame);
void sub_main_003038CC(Unk_Obj3035F4 *obj, const Vec3 *rotate, const Vec3 *translate);
void sub_main_00302F48(Unk_Obj3035F4 *obj, f32 x, f32 y, f32 z);
}

static __forceinline const Unk_AnimCurveData *GetData(const Unk_AnimCurveSlot &slot, const Unk_AnimCurveData *const &none) {
    return slot.offset ? reinterpret_cast<const Unk_AnimCurveData *>(reinterpret_cast<const u8 *>(&slot.offset) + slot.offset) : none;
}

static __forceinline f32 Evaluate(u32 resFlags, u32 bit, const Unk_AnimCurveSlot &slot, f32 frame, const Unk_AnimCurveData *const &none) {
    f32 value = frame;
    return (resFlags & bit) ? slot.value : sub_main_003373B8(GetData(slot, none), value);
}

static __forceinline void SetFlag(Unk_BitFlag &flag, u32 mask, bool on) {
    if (on) {
        flag.bits |= mask;
    } else {
        flag.bits &= ~mask;
    }
}

extern "C" void sub_main_004B7CE0(Unk_TransformAnimEvaluator *self, Unk_Obj3035F4 *obj, const Unk_ResTransformAnim *res,
                                  const Unk_TransformValue *original, s32 isFull, f32 frame) {
    const Unk_ResTransformAnim *res_s2 = res;
    const Unk_ResTransformAnim *res_s = res;
    u32 flags = res_s->flags;
    const Unk_TransformValue * h9 = original;
    const Unk_TransformValue * h1 = h9;
    if (isFull) {
        const Unk_AnimCurveData *none = 0;
        Unk_TransformValue value;
        if (self->m_5b) {
            value.scale = h9->scale;
        } else {
            value.scale.x = (flags & 0x10000) ? h9->scale.x : Evaluate(res_s->flags, 0x40, res_s->scale[0], frame, none);
            const Unk_AnimCurveData * h7 = none;
            value.scale.y = (flags & 0x20000) ? h9->scale.y : Evaluate(res_s->flags, 0x80, res_s->scale[1], frame, h7);
            value.scale.z = (flags & 0x40000) ? h9->scale.z : Evaluate(res_s->flags, 0x100, res_s->scale[2], frame, h7);
        }
        if (self->m_5c) {
            value.rotate = h9->rotate;
        } else {
            value.rotate.x = (flags & 0x80000) ? h9->rotate.x : Evaluate(res_s->flags, 0x200, res_s->rotate[0], frame, none);
            value.rotate.y = (flags & 0x100000) ? h9->rotate.y : Evaluate(res_s->flags, 0x400, res_s->rotate[1], frame, none);
            value.rotate.z = (flags & 0x200000) ? h9->rotate.z : Evaluate(res_s->flags, 0x800, res_s->rotate[2], frame, none);
        }
        if (self->m_5d) {
            const Unk_TransformValue * h3 = h9;
            value.translate = h3->translate;
        } else {
            value.translate.x = (flags & 0x800000) ? h9->translate.x : Evaluate(res_s->flags, 0x2000, res_s->translate[0], frame, none);
            value.translate.y = (flags & 0x1000000) ? h9->translate.y : Evaluate(res_s2->flags, 0x4000, res_s2->translate[1], frame, none);
            value.translate.z = (flags & 0x2000000) ? h9->translate.z : Evaluate(res_s2->flags, 0x8000, res_s2->translate[2], frame, none);
        }
        obj->scale = value.scale;
        Unk_Obj3035F4 * obj_in = obj;
        sub_main_003038CC(obj_in, &value.rotate, &value.translate);
    } else {
        s8 h2 = self->m_5b;
        const Unk_AnimCurveData *none = 0;
        s32 h0 = 0;
        const Unk_AnimCurveData * h5 = none;
        if (!h2) {
            if (!(flags & 0x10000)) {
                obj->scale.x = Evaluate(res_s2->flags, 0x40, res_s2->scale[h0], frame, none);
            }
            if (!(flags & 0x20000)) {
                f32 h8 = frame;
                obj->scale.y = Evaluate(res_s2->flags, 0x80, res_s2->scale[1], h8, none);
            }
            if (!(flags & 0x40000)) {
                obj->scale.z = Evaluate(res_s2->flags, 0x100, res_s2->scale[2], frame, none);
            }
        }
        Unk_Obj3035F4 * h4 = obj;
        if (!self->m_5c && (~flags & 0x380000)) {
            f32 x = (flags & 0x80000) ? h9->rotate.x : Evaluate(res_s2->flags, 0x200, res_s2->rotate[0], frame, none);
            f32 y = (flags & 0x100000) ? h1->rotate.y : Evaluate(res_s2->flags, 0x400, res_s2->rotate[1], frame, none);
            f32 z = (flags & 0x200000) ? h9->rotate.z : Evaluate(res_s2->flags, 0x800, res_s2->rotate[2], frame, none);
            sub_main_00302F48(h4, x, y, z);
        }
        if (!self->m_5d) {
            if (!(flags & 0x800000)) {
                obj->matrix[0][3] = Evaluate(res_s2->flags, 0x2000, res_s2->translate[0], frame, h5);
            }
            if (!(flags & 0x1000000)) {
                obj->matrix[1][3] = Evaluate(res_s2->flags, 0x4000, res_s2->translate[1], frame, h5);
            }
            if (!(flags & 0x2000000)) {
                obj->matrix[2][3] = Evaluate(res_s2->flags, 0x8000, res_s2->translate[2], frame, h5);
            }
        }
        obj->flags_3c.bits |= 0x800;
    }
    obj->flags_3c.bits &= ~0x40000000;
    SetFlag(obj->flags_3c, 8, self->m_5b != 0);
    Unk_TransformAnimEvaluator * h6 = self;
    SetFlag(obj->flags_3c, 0x10, h6->m_5c != 0);
    SetFlag(obj->flags_3c, 4, self->m_5d != 0);
    if (~flags & 0x380000) {
        obj->flags_3c.bits &= ~0x80;
    }
    if (~flags & 0x3800000) {
        obj->flags_3c.bits &= ~0x100;
    }
    if (~flags & 0x70000) {
        obj->flags_3c.bits &= ~0x200;
    }
    sub_003035F4(obj);
}
