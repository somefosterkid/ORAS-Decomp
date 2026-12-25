//@flags: fpreg
//! 0x004C2D88 sub_main_004C2D88
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "nw_gfx_ResTransformAnim.h"
#include "nw_gfx_ResPtr.h"

using namespace nw::gfx;

extern "C" s32 sub_main_003372F0(const void *curve, f32 frame);
extern "C" u8 sub_main_00337330(const void *curve, f32 frame);
extern "C" f32 sub_main_003373B8(const void *curve, f32 frame);
extern "C" u32 sub_main_004C2B34(const ResMemberCurvesRef *anim, void *result, u32 flags, const ResTransform *original, f32 frame);
extern "C" u32 sub_main_004C30C0(const ResMemberCurvesRef *anim, void *result, u32 flags, const ResTransform *original, f32 frame);
extern "C" u32 sub_main_004C2FA8(const ResMemberCurvesRef *anim, void *result, u32 flags, const ResTransform *original, f32 frame);

namespace {

template <typename T> inline ResRef<T> LookupRef(const s32 *field, const u8 *const &none)
{
    if (*field != 0) {
        return ResRef<T>(reinterpret_cast<const u8 *>(field) + *field);
    }
    return ResRef<T>(none);
}
// the target of a self-relative offset, the shared null for none
template <typename T> inline T *Lookup(const s32 *field, const u8 *const &none)
{
    return LookupRef<T>(field, none).m_Data;
}

inline f32 EvaluateFloat(const ResMemberCurves *anim, s32 index, f32 frame, const u8 *const &none)
{
    if (anim->m_Flags & (1 << index)) {
        return anim->m_Curves[index].value;
    }
    return sub_main_003373B8(Lookup<const u8>(&anim->m_Curves[index].offset, none), frame);
}

inline s32 EvaluateInt(const ResMemberCurves *anim, f32 frame, const u8 *none)
{
    if (anim->m_Flags & 1) {
        return anim->m_IntCurve.m_Value;
    }
    return sub_main_003372F0(Lookup<const u8>(&anim->m_IntCurve.m_Offset, none), frame);
}

inline u8 EvaluateBool(const ResMemberCurves *anim, f32 frame, const u8 *none)
{
    if (anim->m_Flags & 1) {
        return (anim->m_Flags & 2) >> 1;
    }
    return sub_main_00337330(Lookup<const u8>(&anim->m_BoolCurveOffset, none), frame);
}

inline u32 EvaluateVector2(const ResMemberCurvesRef *anim, f32 *vector, u32 flags, f32 frame, const u8 *const &none)
{
    u32 animFlags = anim->m_Ptr->m_Flags;
    if (!(animFlags & 4)) {
        vector[0] = EvaluateFloat(anim->m_Ptr, 0, frame, none);
        flags |= 1;
    }
    if (!(animFlags & 8)) {
        vector[1] = EvaluateFloat(anim->m_Ptr, 1, frame, none);
        flags |= 2;
    }
    return flags;
}


}

// evaluates one animated member at a frame into the result's value; returns the flags with the bits of the
// components that got a value
extern "C" u32 sub_main_004C2D88(const ResMemberCurvesRef *anim, void *result, u32 flags, const ResTransform *original, f32 frame)
{
    const u8 *none = 0;
    switch (anim->m_Ptr->m_Type) {
    case MEMBER_ANIM_FLOAT:
        *static_cast<f32 *>(result) = EvaluateFloat(anim->m_Ptr, 0, frame, none);
        flags |= 1;
        break;
    case MEMBER_ANIM_INT:
        *static_cast<s32 *>(result) = EvaluateInt(anim->m_Ptr, frame, none);
        flags |= 1;
        break;
    case MEMBER_ANIM_BOOL:
        *static_cast<u8 *>(result) = EvaluateBool(anim->m_Ptr, frame, none);
        flags |= 1;
        break;
    case MEMBER_ANIM_VECTOR2:
        flags = EvaluateVector2(anim, static_cast<f32 *>(result), flags, frame, none);
        break;
    case MEMBER_ANIM_VECTOR3:
        flags = sub_main_004C2B34(anim, result, flags, original, frame);
        break;
    case MEMBER_ANIM_TRANSFORM:
        flags = sub_main_004C30C0(anim, result, flags, original, frame);
        break;
    case MEMBER_ANIM_RGBA_COLOR:
        flags = sub_main_004C2FA8(anim, result, flags, original, frame);
        break;
    case MEMBER_ANIM_TEXTURE:
    {
        s32 index = static_cast<s32>(EvaluateFloat(anim->m_Ptr, 0, frame, none));
        if (index >= 0 && index < anim->m_Ptr->m_Texture.m_TextureCount) {
            const s32 *textures = reinterpret_cast<const s32 *>(ResOffsetRef<const u8>(&anim->m_Ptr->m_Texture.m_TexturesOffset).m_Data);
            const u8 *texture = ResOffsetRef<const u8>(&textures[index]).m_Data;
            s32 *field = static_cast<s32 *>(result);
            if (texture == 0) {
                *field = 0;
            } else {
                *field = static_cast<s32>(texture - reinterpret_cast<u8 *>(field));
            }
            flags |= 1;
        }
        break;
    }
    }
    return flags;
}
