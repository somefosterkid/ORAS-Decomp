//@flags: fpreg
//! 0x002F5250 sub_main_002F5250
#include "types.h"
#include "main/gfx_CommandCursor.h"
#include "main/gfx_HemiSphereLight.h"

extern "C" void sub_main_0019B5A8(u32 *cmd, const u32 *value);

static __forceinline bool IsAllSet(u32 flags, const u32 &mask)
{
    return (mask & ~flags) == 0;
}

static __forceinline void PutVertexFloat4(u32 reg, const u32 *value)
{
    u32 *cmd = data_0061E0BC;
    cmd[0] = reg;
    cmd[1] = 0x804F02C0;
    sub_main_0019B5A8(cmd + 2, value);
    data_0061E0BC += 6;
}

template <typename Out>
static __forceinline void RotateVector(Out *out, const Unk_HemiMtx34 &m, const Unk_HemiVec3 &v)
{
    f32 fma0 = m.m[0][0] * v.x; f32 x = fma0 + m.m[0][1] * v.y + m.m[0][2] * v.z;
    f32 y = m.m[1][0] * v.x + m.m[1][1] * v.y + m.m[1][2] * v.z;
    f32 z = m.m[2][0] * v.x + m.m[2][1] * v.y + m.m[2][2] * v.z;
    out->x = x;
    out->y = y;
    out->z = z;
}

extern "C" void sub_main_002F5250(Unk_HemiDrawState *state)
{
    Unk_HemiLightNode *light = state->m_HemiLight;
    if (light != 0 && IsAllSet(state->m_Material->m_Res->m_Flags, 4)) {
        const Unk_HemiLightData *res = light->m_Res;
        PutVertexFloat4(0x80000016, reinterpret_cast<const u32 *>(&res->m_GroundColor));
        PutVertexFloat4(0x80000017, reinterpret_cast<const u32 *>(&res->m_SkyColor));
        Unk_HemiVec3 direction;
        direction.x = res->m_Direction.x;
        direction.y = res->m_Direction.y;
        direction.z = res->m_Direction.z;
        if (IsAllSet(res->m_Flags, 2)) {
            if (light->m_Parent != 0) {
                RotateVector(&direction, *light->GetWorldMatrix(), res->m_Direction);
            }
        }
        Unk_HemiVec4 param;
        RotateVector(&param, state->m_Camera->m_ViewMatrix, direction);
        param.w = res->m_LerpFactor;
        PutVertexFloat4(0x80000018, reinterpret_cast<const u32 *>(&param));
    }
}
