//! 0x004CC048 sub_main_004CC048
#include "types.h"
#include "Vec3.h"
#include "main/Unk_CameraFrustum_0037B1A8.h"
#include "main/sub_main_004CBE44.h"

static inline f32 Dot(const Vec3 &a, const Vec3 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static inline f32 GetNear(Unk_CameraOwner_0039487C *camera)
{
    Unk_CameraOwner_0039487C *self = camera;
    return sub_main_004B9A2C(self->vf21());
}
static inline f32 GetFar(Unk_CameraOwner_0039487C *camera)
{
    Unk_CameraOwner_0039487C *self = camera;
    return sub_main_004B99F8(self->vf21());
}
static inline f32 GetClip(Unk_CameraOwner_0039487C *camera, s32 useNear)
{
    if (useNear) {
        return GetNear(camera);
    }
    return GetFar(camera);
}
static inline Vec3 Scale(const Vec3 &a, f32 s)
{
    f32 x = a.x * s;
    f32 y = a.y * s;
    f32 z = a.z * s;
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
static inline void Add(Vec3 *out, const Vec3 &a, const Vec3 &b)
{
    out->x = a.x + b.x;
    out->y = a.y + b.y;
    out->z = a.z + b.z;
}

extern "C" void sub_main_004CC048(Unk_CameraOwner_0039487C *camera, Vec3 *out, s32 useNear, Unk_QuadImage *image, f32 u, f32 v)
{
    Vec3 axis;
    Vec3 axisOrigin;
    Vec3 dir;
    Vec3 origin;
    sub_main_004CBE44(camera, &axis, &axisOrigin, image, 0.5f, 0.5f);
    sub_main_004CBE44(camera, &dir, &origin, image, u, v);
    f32 dot = Dot(axis, dir);
    if (dot > 0.0f) {
        f32 dist = GetClip(camera, useNear);
        Add(out, Scale(dir, dist / dot), origin);
    } else {
        *out = origin;
    }
}
