//@flags: fpreg
//! DllSkyTrip:0x0000C5A4 sub_DllSkyTrip_0000C5A4
#include "types.h"
#include "Vec3.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFCC.h"
#include "DllSkyTrip/sub_DllSkyTrip_000002D0.h"
#include "DllSkyTrip/sub_DllSkyTrip_000081C8.h"

static inline Vec3 VSub(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }

extern "C" void sub_DllSkyTrip_0000C5A4(Unk_DllSkyTrip_vtable_0000DFCC *self)
{
    if (*self->m_70 == 1) return;
    Vec3 pos = self->m_pos;
    Vec3 target = self->m_target;
    Vec3Init front(0.0f, 0.0f, -1.0f);
    Vec3 dir = VSub(pos, target);
    sub_DllSkyTrip_000081C8(&dir, &dir);
    Vec3Init rot(0.0f, 0.0f, 0.0f);
    f32 ang;
    if (front.x * dir.z - front.z * dir.x > 0.0f) {
        ang = sub_DllSkyTrip_000002D0(dir.z);
    } else {
        ang = -sub_DllSkyTrip_000002D0(dir.z);
    }
    rot.y = ang;
    Unk_DllSkyTrip_vtable_0000DFCC *self2 = self;  // needed for the match
    self2->m_rot = rot;
}
