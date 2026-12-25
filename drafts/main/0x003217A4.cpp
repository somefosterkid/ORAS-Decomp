//@flags: fpreg
//! 0x003217A4 sub_main_003217A4
#include "types.h"
#include "Unk_main_vtable_005DBDD0.h"
#include "nw/lyt/AnimationRes.h"
#include "nw/lyt/MaterialRes.h"

using namespace nw::lyt;

extern "C" f32 sub_main_00321FB4(const res::HermiteKey *keys, u32 keyNum, f32 frame);
extern "C" TexSRT *sub_main_00327BB0(Material *mat);
extern "C" void sub_main_00328FA4(Material *mat, u8 index, u8 value);

static inline void AnimateMaterialColor(Material *mat, const res::AnimationInfo *info, const u32 *targetOffsets, f32 frame) {
    for (s32 i = 0; i < info->num; ++i) {
        const res::AnimationTarget *target = res::FromOffset<res::AnimationTarget>(info, targetOffsets[i]);
        f32 value = sub_main_00321FB4(target->GetKeys<res::HermiteKey>(), target->keyNum, frame) + 0.5f;
        if (value < 0.0f) {
            value = 0.0f;
        } else if (value > 255.0f) {
            value = 255.0f;
        }
        const u8 element = static_cast<u8>(value);
        sub_main_00328FA4(mat, target->target, element);
    }
}

static inline void AnimateTextureSrt(Material *mat, const res::AnimationInfo *info, const u32 *targetOffsets, f32 frame) {
    for (s32 i = 0; i < info->num; ++i) {
        const res::AnimationTarget *target = res::FromOffset<res::AnimationTarget>(info, targetOffsets[i]);
        const u32 id = target->id;
        if (id < mat->m_cap.texSrt) {
            const u8 element = target->target;
            const f32 value = sub_main_00321FB4(target->GetKeys<res::HermiteKey>(), target->keyNum, frame);
            sub_main_00327BB0(mat)[id].SetElement(element, value);
            mat->m_flags4D &= 0xFB;
        }
    }
}

static inline void AnimateTexturePattern(Material *mat, const res::AnimationInfo *info, const u32 *targetOffsets,
                                         f32 frame, const TextureInfo *textures) {
    for (s32 i = 0; i < info->num; ++i) {
        const res::AnimationTarget *target = res::FromOffset<res::AnimationTarget>(info, targetOffsets[i]);
        const u32 id = target->id;
        s32 rhs = mat->m_memNum.texMap;
        if (id < rhs) {
            const u32 index = GetStepCurveValue(frame, target->GetKeys<res::StepKey>(), target->keyNum);
            const TextureInfo *texture = &textures[index];
            if (texture->m_4 != 0) {
                TexMap *texMap = &mat->GetTexMapAry()[id];
                texMap->Set(textures[index]);
                sub_main_00325A64(texMap);
                mat->m_flags4D &= 0xFB;
            }
        }
    }
}

// nw::lyt::AnimTransformBasic: applies the curves of content idx to a material.
static inline void AnimateContent(Unk_main_vtable_005DBDD0 *self, Material *mat, const res::AnimationContent *content) {
    const u32 *infoOffsets = content->GetInfoOffsets();
    const s32 num = content->num;
    for (s32 i = 0; i < num; ++i) {
        const res::AnimationInfo *info = res::FromOffset<res::AnimationInfo>(content, infoOffsets[i]);
        const u32 *targetOffsets = info->GetTargetOffsets();
        u32 state = info->kind;
        switch (state) {
        case res::ANIMATION_KIND_MATERIAL_COLOR:
            AnimateMaterialColor(mat, info, targetOffsets, self->m_10);
            break;
        case res::ANIMATION_KIND_TEXTURE_SRT:
            {
                f32 frame = self->m_10;
                for (s32 i = 0; i < info->num; ++i) {
                    const res::AnimationTarget *target = res::FromOffset<res::AnimationTarget>(info, targetOffsets[i]);
                    const u32 id = target->id;
                    if (id < mat->m_cap.texSrt) {
                        const u8 element = target->target;
                        const f32 value = sub_main_00321FB4(target->GetKeys<res::HermiteKey>(), target->keyNum, frame);
                        sub_main_00327BB0(mat)[id].SetElement(element, value);
                        mat->m_flags4D &= 0xFB;
                    }
                }
            }
            break;
        case res::ANIMATION_KIND_TEXTURE_PATTERN:
            if (self->m_14 != 0) {
                AnimateTexturePattern(mat, info, targetOffsets, self->m_10, static_cast<const TextureInfo *>(self->m_14));
            }
            break;
        }
    }
}

//! 0x003217A4 sub_main_003217A4
extern "C" void sub_main_003217A4(Unk_main_vtable_005DBDD0 *self, u32 idx, Material *mat) {
    if (self->m_c == 0) {
        return;
    }
    const res::AnimationContent *content = static_cast<const res::AnimationBlock *>(self->m_c)->GetContent(idx);
    AnimateContent(self, mat, content);
}
