//@flags: fpreg
//! 0x0031B154 sub_main_0031B154
#include "types.h"
#include "nw_gfx_ResultBits.h"
#include "Unk_main_vtable_005DBD40.h"

typedef Unk_main_vtable_005DB46C AnimObject;

extern "C" nw::gfx::EvaluatorResult sub_main_0031B154(Unk_main_vtable_005DBD40 *self, s32 count)
{
    nw::gfx::EvaluatorResult result;
    Unk_main_vtable_005DBD40 * self_l = self;
    Unk_main_vtable_005DBD40 *self_l_s = self_l;
    s32 count_l = count;
    {
        AnimObject **objects = static_cast<AnimObject **>(self_l->m_4->Alloc(sizeof(AnimObject *) * count_l, 4));
        if (objects == 0) {
            result.SetFailure();
        }
        if (!result.IsFailure()) {
            self_l_s->m_10.MoveFrom(nw::ut::AllocMoveArray<AnimObject *>(objects, count_l, self_l_s->m_4));
        }
    }
    if (result.IsFailure()) {
        return result;
    }
    f32 *weights = static_cast<f32 *>(self_l_s->m_4->Alloc(sizeof(f32) * count_l, 4));
    if (weights == 0) {
        result.SetFailure();
        if (result.IsFailure()) {
            return result;
        }
    }
    self_l_s->m_20.MoveFrom(nw::ut::AllocMoveArray<f32>(weights, count_l, self_l_s->m_4));
    for (s32 i = 0; i < count_l; ++i) {
        self_l_s->m_20.PushBackFast(1.0f);
    }
    return result;
}
