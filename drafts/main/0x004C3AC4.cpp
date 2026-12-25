//@flags: fpreg
//! 0x004C3AC4 sub_main_004C3AC4
#include "types.h"
#include <math.h>
#include "nw_gfx_AnimMemberApply.h"

using namespace nw::gfx;

extern "C" u32 sub_main_00152510(const Vec4 *color);

static inline u32 FloatBits(f32 x) { return *reinterpret_cast<const u32 *>(&x); }

// a float as the PICA200's 20-bit float (7-bit exponent, 12-bit fraction)
static __forceinline u32 FloatToF20(f32 value) {
    u32 bits = FloatBits(value);
    u32 biased = (bits << 1) >> 24;
    u32 sign = (bits & 0x80000000) != 0 ? 0x80000 : 0;
    u32 fraction = (bits << 9) >> 9;

    s32 exponent = bits & 0x7fffffff;
    u32 result;
    if (exponent == 0) {
        fraction >>= 11;
    } else {
        exponent = biased - 0x40;
        fraction >>= 11;
        if (exponent < 0) {
            return sign;
        }
        if (exponent > 0x7f) {
            result = 0x7f000;
            return result;
        }
    }

    result = fraction | sign | ((exponent & 0x7f) << 12);
    return result;
}
static __forceinline void CopyVec4(Vec4 *dst, const Vec4 &src) {
    f32 x = src.x, y = src.y, z = src.z, w = src.w;
    dst->x = x;
    dst->y = y;
    dst->z = z;
    dst->w = w;
}

static __forceinline void UpdateAttenuation(ResFragmentLight *light) {
    f32 start = light->m_AttenuationStart;
    f32 range = light->m_AttenuationEnd - start;
    if (fabsf(range) < 0.01f) {
        range = 0.01f;
    }
    light->m_AttenuationBiasWord = FloatToF20(1.0f / range);
    light->m_AttenuationScaleWord = FloatToF20(-start / range);
}

extern "C" void sub_main_004C3AC4(AnimMemberApply *self, void *target, const void *value) {
    ResFragmentLight *light = static_cast<ResFragmentLight *>(target);
    switch (self->m_Member->m_ValueOffset) {
    case 0: {
        CopyVec4(&static_cast<ResFragmentLight *>(target)->m_Ambient, *static_cast<const Vec4 *>(value));
        light->m_AmbientWord = sub_main_00152510(&light->m_Ambient);
        break;
    }
    case 1: {
        CopyVec4(&static_cast<ResFragmentLight *>(target)->m_Diffuse, *static_cast<const Vec4 *>(value));
        light->m_DiffuseWord = sub_main_00152510(&light->m_Diffuse);
        break;
    }
    case 2: {
        CopyVec4(&static_cast<ResFragmentLight *>(target)->m_Specular0, *static_cast<const Vec4 *>(value));
        light->m_Specular0Word = sub_main_00152510(&light->m_Specular0);
        break;
    }
    case 3: {
        CopyVec4(&static_cast<ResFragmentLight *>(target)->m_Specular1, *static_cast<const Vec4 *>(value));
        light->m_Specular1Word = sub_main_00152510(&light->m_Specular1);
        break;
    }
    case 4: {
        ResFragmentLight *light = static_cast<ResFragmentLight *>(target);
        Vec3 direction = *static_cast<const Vec3 *>(value);
        f32 scale = 1.0f / sqrtf(direction.x * direction.x + direction.y * direction.y + direction.z * direction.z);
        static_cast<ResFragmentLight *>(target)->m_Direction.x = direction.x * scale;
        static_cast<ResFragmentLight *>(target)->m_Direction.y = direction.y * scale;
        light->m_Direction.z = direction.z * scale;
        break;
    }
    case 5: {

        light->m_AttenuationStart = *static_cast<const f32 *>(value);
        UpdateAttenuation(static_cast<ResFragmentLight *>(target));
        break;
    }
    case 6: {

        light->m_AttenuationEnd = *static_cast<const f32 *>(value);
        UpdateAttenuation(static_cast<ResFragmentLight *>(target));
        break;
    }
    }
}
