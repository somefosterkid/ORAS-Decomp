//! 0x004D49B8 sub_main_004D49B8
#include "types.h"
#include "Vec3.h"
#include "main/Unk_004D49B8.h"
typedef unsigned int undefined4;

extern "C" s32 sub_main_004ED5B8(Unk_main_flow_004EC9B8_A0 *, Vec3 *, Vec3 *, const Vec3 *, const Vec3 *);
extern "C" f32 data_005A430C;

extern "C" f32 sub_main_004D49B8(Unk_004D49B8 *self, Vec3 *out, f32 x, f32 z) {
    Unk_main_flow_004EC9B8_A0 *flow = self->m_04;
    undefined4 *out_t = (undefined4 *)out;
    Vec3 twinVec[3];
    twinVec[0].x = x;
    float const &c0 = 1000.0f; twinVec[0].y = c0;
    twinVec[0].z = z;
    twinVec[1].x = x;
    twinVec[1].y = -1000.0f;
    twinVec[1].z = z;
    Vec3 normal;
    bool hit = sub_main_004ED5B8(flow, &twinVec[2], ((Vec3 *) (&normal)), &twinVec[0], &twinVec[1]);
    if (out_t != (undefined4 *)0x0) {
        *out = normal;
    }
    return hit ? twinVec[2].y : data_005A430C;
}
