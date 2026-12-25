//@flags: fpreg
//! 0x003214C8 sub_main_003214C8
#include "types.h"
#include "Unk_main_vtable_005DBDD0.h"
#include "nw/lyt/AnimationRes.h"
#include "nw/lyt/Pane.h"

using namespace nw::lyt;

extern "C" f32 sub_main_00321FB4(const res::HermiteKey *keys, u32 keyNum, f32 frame);

static inline void AnimatePaneSrt(Pane *pane, const res::AnimationInfo *info, const u32 *targetOffsets, f32 frame) {
    for (s32 i = 0; i < info->num; ++i) {
        const res::AnimationTarget *target = res::FromOffset<res::AnimationTarget>(info, targetOffsets[i]);
        pane->SetSRTElement(target->target,
                            sub_main_00321FB4(target->GetKeys<res::HermiteKey>(), target->keyNum, frame));
    }
}

static inline void AnimateVisibility(Pane *pane, const res::AnimationInfo *info, const u32 *targetOffsets, f32 frame) {
    for (s32 i = 0; i < info->num; ++i) {
        const res::AnimationTarget *target = res::FromOffset<res::AnimationTarget>(info, targetOffsets[i]);
        const u16 value = GetStepCurveValue(frame, target->GetKeys<res::StepKey>(), target->keyNum);
        pane->SetVisible(value ? true : false);
    }
}

static inline void AnimateVertexColor(Pane *pane, const res::AnimationInfo *info, const u32 *targetOffsets, f32 frame) {
    for (s32 i = 0; i < info->num; ++i) {
        const res::AnimationTarget *target = res::FromOffset<res::AnimationTarget>(info, targetOffsets[i]);
        f32 value = sub_main_00321FB4(target->GetKeys<res::HermiteKey>(), target->keyNum, frame) + 0.5f;
        if (value > 255.0f) {
            value = 255.0f;
        } else {
            value = value < 0.0f ? 0.0f : value;
        }
        const u8 element = static_cast<u8>(value);
        pane->SetVtxColorElement(target->target, element);
    }
}

// nw::lyt::AnimTransformBasic: applies the curves of content idx to a pane.
extern "C" void sub_main_003214C8(Unk_main_vtable_005DBDD0 *self, u32 idx, Pane *pane) {
    const res::AnimationContent *content = static_cast<const res::AnimationBlock *>(self->m_c)->GetContent(idx);
    const u32 *infoOffsets = content->GetInfoOffsets();
    for (s32 i = 0; i < content->num; ++i) {
        const res::AnimationInfo *info = res::FromOffset<res::AnimationInfo>(content, infoOffsets[i]);
        const u32 *targetOffsets = info->GetTargetOffsets();
        switch (info->kind) {
        case res::ANIMATION_KIND_PANE_SRT:
            AnimatePaneSrt(pane, info, targetOffsets, self->m_10);
            break;
        case res::ANIMATION_KIND_VISIBILITY:
            AnimateVisibility(pane, info, targetOffsets, self->m_10);
            break;
        case res::ANIMATION_KIND_VERTEX_COLOR:
            AnimateVertexColor(pane, info, targetOffsets, self->m_10);
            break;
        }
    }
}
