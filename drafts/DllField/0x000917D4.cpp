//@flags: fpreg
//! DllField:0x000917D4 sub_DllField_000917D4
#include "Vec3Op.h"
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000917D4_Types.h"

extern "C" u32 sub_DllField_00000F50(Unk_DllField_000917D4_World *world, Unk_DllField_000917D4_Quad *pos, f32 *dx, f32 *dy);
extern "C" void sub_DllField_00000F58(Unk_DllField_000917D4_Quad *pos);
extern "C" void sub_DllField_00003FE0(Unk_DllField_000917D4_World *world, Unk_DllField_000917D4_Quad *pos);
extern "C" void sub_DllField_00003FE8(const Unk_DllField_000917D4_Quad *src, Unk_DllField_000917D4_Quad *dst);
extern "C" u32 sub_DllField_0008BBE4(void *arg0, Unk_DllField_000917D4_Quad *pos);
extern f32 data_005A4310;

static __forceinline void Call1(Unk_DllField_000917D4_Quad * const &a0) { sub_DllField_00000F58(a0); }
extern "C" s32 sub_DllField_000917D4(Unk_DllField_000917D4_Self *self, Unk_DllField_000917D4_Source *source) {
    s32 h0;
    u32 result = 0;
    Unk_DllField_000917D4_World *world = self->m_4;
    Unk_DllField_000917D4_Hit hit;
    source->v09(&hit);
    if (source->v16() == 1) {
        Unk_DllField_000917D4_Quad pos = hit.m_4;
        if (hit.m_0 == 1 && (fabsf(hit.m_14.y + (hit.m_14.z + hit.m_14.x) - 3.0f) <= data_005A4310 || fabsf(hit.m_20.x + hit.m_20.y + hit.m_20.z - 3.0f) <= data_005A4310)) {
            Unk_DllField_000917D4_Pair out;
            Unk_DllField_000917D4_Pair *out_at = &out;
            result = world->v04(&pos, 0, out_at, &hit.m_14, &hit.m_20, 0);
        } else {
            result = 1;
        }
        f32 dx;
        f32 dy;
        sub_DllField_00000F50(world, ((Unk_DllField_000917D4_Quad *) (&pos)), &dx, &dy);
        h0 = (s32)dx;
        s32 h1 = (s32)pos.m_8.y;
        s32 y = (h1 + (s32)dy) / 18;
        s32 x = ((s32)pos.m_8.x + h0) / 18;
        pos.m_8.Set((f32)x, (f32)y);
        Call1(&pos);
        self->m_10 = pos;
        if (!result) {
        } else {
            Unk_DllField_000917D4_Quad * h3 = &self->m_10;
            sub_DllField_00003FE0(world, h3);
            Vec3Op h2 = hit.m_14;
            self->m_20 = h2;
            self->m_2c = hit.m_20;
        }
    } else {
        Unk_DllField_000917D4_Quad start;
        sub_DllField_00003FE8(&hit.m_4, &start);
        Vec3 a;
        Vec3 b;
        Unk_DllField_000917D4_Quad pos;
        if (world->v05(&start, sub_DllField_0008BBE4(self->m_8, &start), &pos, &a, &b, 0)) {
            f32 h6;
            f32 dy;
            f32 dx;
            sub_DllField_00000F50(world, &pos, &dx, &dy);
            s32 x = ((s32)pos.m_8.x + (s32)dx) / 18;
            s32 h4 = (s32)pos.m_8.y + (s32)dy;
            h6 = (f32)x;
            s32 y = (h4) / 18;
            pos.m_8.Set(h6, (f32)y);
            sub_DllField_00000F58(&pos);
            self->m_10 = pos;
            sub_DllField_00003FE0(world, &self->m_10);
            self->m_20 = a;
            result = 1;
            f32 x_v = b.x;
            f32 y_v = b.y;
            f32 z_v = b.z;
            self->m_2c.x = x_v;
            self->m_2c.y = y_v;
            self->m_2c.z = z_v;
        }
    }
    u32 h5 = result;
    return h5;
}
