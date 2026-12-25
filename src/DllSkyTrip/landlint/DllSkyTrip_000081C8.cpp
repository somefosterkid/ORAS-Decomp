//! DllSkyTrip:0x000081C8 sub_DllSkyTrip_000081C8
#include "types.h"
#include <math.h>
#include "DllSkyTrip/sub_DllSkyTrip_000081C8.h"

extern "C" Vec3 *sub_DllSkyTrip_000081C8(Vec3 *out, const Vec3 *v)
{
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    f32 scale = 1.0f / sqrtf((x * x) + (y * y) + (z * z));
    out->x = x * scale;
    out->y = y * scale;
    out->z = z * scale;
    return out;
}
