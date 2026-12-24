#ifndef DLLSKYTRIP_UNK_DLLSKYTRIP_SPLINE_0000C364_H
#define DLLSKYTRIP_UNK_DLLSKYTRIP_SPLINE_0000C364_H
#include "types.h"
struct Unk_DllSkyTrip_Vec2 {
    f32 x;
    f32 y;
    Unk_DllSkyTrip_Vec2() {}
    Unk_DllSkyTrip_Vec2(f32 x_, f32 y_) : x(x_), y(y_) {}
    void Set(f32 x_, f32 y_) { x = x_; y = y_; }
};
struct Unk_DllSkyTrip_Vec3_0000C364 {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllSkyTrip_Vec3_0000C364() {}
    Unk_DllSkyTrip_Vec3_0000C364(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
};
// control points of the path: the object held at +0x70 of the model
struct Unk_DllSkyTrip_PointList {
    s32 m_count;
    Unk_DllSkyTrip_Vec2 m_points[1];
};
// data_DllSkyTrip_00011450: offset and scale applied to the control points
struct Unk_DllSkyTrip_PointTransform {
    Unk_DllSkyTrip_Vec2 m_offset;
    f32 unk_8[2];
    Unk_DllSkyTrip_Vec2 m_scale;
};
#endif
