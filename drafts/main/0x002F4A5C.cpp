//@flags: fpregO2
//! 0x002F4A5C sub_main_002F4A5C
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "Unk_main_vtable_005D66D0.h"
#include "nw_gfx_SceneContext.h"
#include "main/SceneShaderParams.h"
#include "main/gfx_CommandCursor.h"

extern "C" u32 *sub_main_001238E4(u32 *dst, const u32 *src);
extern "C" void sub_main_002F56BC(Unk_main_vtable_005D66D0 *self, Vec4 *dst, const Mtx34 *mtx, const Vec4 *src);
extern "C" void sub_main_002F8344(const nw::gfx::ResLookupTable *table, u8 index);
extern "C" void sub_main_002F8434(u32 index, const Vec4 *v);
extern u32 data_0062B0B4;
extern u32 data_0062B0B8;
extern u32 data_0062B0BC;
extern u32 data_0062B0D4;
extern u32 data_0062B0DC;
extern u32 data_0062B0E0;


__forceinline u16 LightFloat16(f32 x) {
    s32 exponent;
    u32 bits = SceneParam::FloatBits(x);
    u32 mantissa = (bits << 9) >> 9;
    u32 value = bits & 0x80000000;
    exponent = (bits << 1) >> 24;
    if (value) {
        value = 0x8000;
    }
    bool fits = true;
    if ((bits & 0x7fffffff) == 0) {
        mantissa >>= 13;
        exponent = 0;
    } else {
        exponent -= 0x70;
        mantissa >>= 13;
        if (exponent < 0) {
            fits = false;
        } else if (exponent > 0x1f) {
            value = 0x7c00;
            fits = false;
        }
    }
    if (fits) {
        value = mantissa | value | (exponent & 0x1f) << 10;
    }
    return value;
}

__forceinline void WriteAttenuation(u32 scale, u32 header, u32 bias) {
    u32 *cmd = data_0061E0BC;
    cmd[0] = scale;
    cmd[1] = header;
    cmd[2] = bias;
    cmd[3] = 0;
    data_0061E0BC = cmd + 4;
}
extern "C" void sub_main_002F4A5C(Unk_main_vtable_005D66D0 *self, u32 index, nw::gfx::FragmentLightNode *light) {
    const nw::gfx::ResFragmentLight *res = light->GetRes();
    const Mtx34 *view = &self->m_a4->m_ViewMatrix;
    u32 mask = 1 << index;
    switch (res->m_Kind) {
    case nw::gfx::ResFragmentLight::KIND_DIRECTIONAL:
        {
            Vec4 dir;
            dir.x = light->m_Direction.x;
            dir.y = light->m_Direction.y;
            const Mtx34 * view_in = view;
            dir.z = light->m_Direction.z;
            dir.w = 0.0f;
            sub_main_002F56BC(self, &dir, view_in, &dir);
            Vec4 neg;
            {
                Vec4 tmp = dir;
                neg.Set(-tmp.x, -tmp.y, -tmp.z, -tmp.w);
            }
            sub_main_002F8434(index, &neg);
            if (dir.w == 0.0f) {
                data_0062B0D4 |= mask;
            } else {
                u32 h0 = mask;
                u32 mask_in = h0;
                data_0062B0D4 &= ~mask_in;
            }
            data_0062B0DC |= mask;
            data_0062B0E0 |= mask;
            break;
        }
    case nw::gfx::ResFragmentLight::KIND_POINT:
        {
            data_0062B0DC |= mask;
            if (nw::ut::CheckFlag(res->m_Flags, static_cast<u32>(nw::gfx::ResFragmentLight::FLAG_DISTANCE_ATTENUATION)) && res->m_DistanceSampler.Get()) {
                data_0062B0E0 &= ~mask;
                sub_main_002F8344(res->m_DistanceSampler.ToPtr()->Resolve(), index + 15);
                WriteAttenuation(res->m_AttenuationScaleWord, 0x8017014A + index * 16, res->m_AttenuationBiasWord);
            } else {
                data_0062B0E0 |= mask;
            }
            f32 px = light->m_Matrix8c.m[0][3], py = light->m_Matrix8c.m[1][3], pz = light->m_Matrix8c.m[2][3];
            Vec4 pos;
            pos.x = px;
            pos.y = py;
            pos.z = pz;
            pos.w = 1.0f;
            sub_main_002F56BC(self, &pos, view, &pos);
            sub_main_002F8434(index, &pos);
            if (pos.w == 0.0f) {
                data_0062B0D4 |= mask;
            } else {
                data_0062B0D4 &= ~mask;
            }
            break;
        }
    case nw::gfx::ResFragmentLight::KIND_SPOT:
        {
            if (res->m_AngleSampler.Get()) {
                data_0062B0DC &= ~mask;
                sub_main_002F8344(res->m_AngleSampler.ToPtr()->m_Sampler.ToPtr()->Resolve(), index + 7);
                if (res->m_AngleSampler.ToPtr()->m_Sampler.ToPtr()->Resolve()->m_IsAbs) {
                    data_0062B0B4 &= ~0x200;
                } else {
                    data_0062B0B4 |= 0x200;
                }
                data_0062B0B8 = (data_0062B0B8 & ~0x700) | static_cast<u32>(res->m_AngleSampler.Get()->m_Input) << 24 >> 16;
                data_0062B0BC = (data_0062B0BC & ~0x700) | static_cast<u32>(res->m_AngleSampler.ToPtr()->m_Scale) << 24 >> 16;
            }
            if (nw::ut::CheckFlag(res->m_Flags, static_cast<u32>(nw::gfx::ResFragmentLight::FLAG_DISTANCE_ATTENUATION)) && res->m_DistanceSampler.Get()) {
                data_0062B0E0 &= ~mask;
                sub_main_002F8344(res->m_DistanceSampler.ToPtr()->Resolve(), index + 15);
                WriteAttenuation(res->m_AttenuationScaleWord, 0x8017014A + index * 16, res->m_AttenuationBiasWord);
            } else {
                data_0062B0E0 |= mask;
            }
            Vec4 dir;
            dir.x = light->m_Direction.x;
            dir.y = light->m_Direction.y;
            dir.z = light->m_Direction.z;
            dir.w = 0.0f;
            sub_main_002F56BC(self, &dir, view, &dir);
            f32 px = light->m_Matrix8c.m[0][3], py = light->m_Matrix8c.m[1][3], pz = light->m_Matrix8c.m[2][3];
            Vec4 pos;
            pos.x = px;
            pos.y = py;
            pos.z = pz;
            pos.w = 1.0f;
            sub_main_002F56BC(self, &pos, view, &pos);
            {
                u32 packet[6] = {0, 0, 0, 0, 0, 0};
                packet[0] = LightFloat16(pos.x) | LightFloat16(pos.y) << 16;
                packet[1] = 0x803F0144 + index * 16;
                packet[2] = LightFloat16(pos.z);
                packet[3] = SceneParam::ToFixed13Clamped(-dir.x) | SceneParam::ToFixed13Clamped(-dir.y) << 16;
                packet[4] = SceneParam::ToFixed13Clamped(-dir.z);
                data_0061E0BC = sub_main_001238E4(data_0061E0BC, packet);
            }
            if (pos.w == 0.0f) {
                data_0062B0D4 |= mask;
            } else {
                data_0062B0D4 &= ~mask;
            }
            break;
        }
    }
}
