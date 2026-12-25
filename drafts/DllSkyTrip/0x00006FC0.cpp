//! DllSkyTrip:0x00006FC0 sub_DllSkyTrip_00006FC0
#include "types.h"
#include "Vec2f.h"
#include "DllSkyTrip/Unk_DllSkyTrip_AreaMap.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Spline_0000C364.h"

extern "C" Unk_DllSkyTrip_PointTransform data_DllSkyTrip_00011450;

static __forceinline f32 Clamp(const f32 &v, f32 lo, f32 hi)
{
    if (v >= hi) {
        return hi;
    }
    if (v <= lo) {
        return lo;
    }
    return v;
}

static __forceinline Unk_DllSkyTrip_Vec2 ToMap(f32 x, f32 z)
{
    return Unk_DllSkyTrip_Vec2((x - data_DllSkyTrip_00011450.m_offset.x) / data_DllSkyTrip_00011450.m_scale.x, (z - data_DllSkyTrip_00011450.m_offset.y) / data_DllSkyTrip_00011450.m_scale.y);
}

static __forceinline Unk_DllSkyTrip_Vec2 Sub(const Unk_DllSkyTrip_Vec2 &a, const Unk_DllSkyTrip_Vec2 &b)
{
    return Unk_DllSkyTrip_Vec2(a.x - b.x, a.y - b.y);
}

static __forceinline Unk_DllSkyTrip_Vec2 Div(const Unk_DllSkyTrip_Vec2 &a, const Unk_DllSkyTrip_Vec2 &b)
{
    return Unk_DllSkyTrip_Vec2(a.x / b.x, a.y / b.y);
}

static __forceinline f32 Norm(f32 v, f32 offset, f32 scale)
{
    return (v - offset) / scale;
}

static __forceinline f32 Norm01(f32 v, f32 offset, f32 scale)
{
    f32 t = (v - offset) / scale;
    return Clamp(t, 0.0f, 1.0f);
}

extern "C" Vec2Ret sub_DllSkyTrip_00006FC0(const Unk_DllSkyTrip_AreaMap *map, f32 x, f32 z)
{
    f32 u = (x - data_DllSkyTrip_00011450.m_offset.x) / data_DllSkyTrip_00011450.m_scale.x;
    f32 v = (z - data_DllSkyTrip_00011450.m_offset.y) / data_DllSkyTrip_00011450.m_scale.y;
    f32 cu = Clamp(u, 0.0f, 1.0f);
    f32 cv = Clamp(v, 0.0f, 1.0f);
    return Vec2Ret(cu, cv);
}
