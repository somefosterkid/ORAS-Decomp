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
    const res::AnimationContent * h2_0 = content;
    const res::AnimationContent * h2_1 = h2_0;
    const u32 *infoOffsets = h2_1->GetInfoOffsets();
    for (s32 i = 0; i < h2_1->num; ++i) {
        const u32 * h1 = infoOffsets;
        const res::AnimationInfo *info = res::FromOffset<res::AnimationInfo>(h2_1, h1[i]);
        const u32 *targetOffsets = info->GetTargetOffsets();
        switch (info->kind) {
        case res::ANIMATION_KIND_PANE_SRT:
            Pane * h0 = pane;
            AnimatePaneSrt(h0, info, targetOffsets, self->m_10);
            break;
        case res::ANIMATION_KIND_VISIBILITY:
            const res::AnimationInfo * h2_0 = info;
            AnimateVisibility(pane, h2_0, targetOffsets, self->m_10);
            break;
        case res::ANIMATION_KIND_VERTEX_COLOR:
            const u32 * h0_1 = targetOffsets;
            AnimateVertexColor(pane, info, h0_1, self->m_10);
            break;
        }
    }
}
