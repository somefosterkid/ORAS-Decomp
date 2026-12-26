//@flags: fpreg
//! DllField:0x000917D4 sub_DllField_000917D4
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
    s32 result = 0;
    Unk_DllField_000917D4_World *world = self->m_4;
    Unk_DllField_000917D4_Hit hit;
    source->v09(&hit);
    if (source->v16() != 1) {
        Unk_DllField_000917D4_Quad start;
        sub_DllField_00003FE8(&hit.m_4, &start);
        Vec3 a;
        Vec3 b;
        Unk_DllField_000917D4_Quad pos;
        if (world->v05(&start, sub_DllField_0008BBE4(self->m_8, &start), &pos, &a, &b, 0)) {
            f32 dy;
            f32 dx;
            sub_DllField_00000F50(world, &pos, &dx, &dy);
            s32 x = ((s32)pos.m_8.x + (s32)dx) / 18;
            s32 y = ((s32)pos.m_8.y + (s32)dy) / 18;
            pos.m_8.Set((f32)x, (f32)y);
            sub_DllField_00000F58(&pos);
            self->m_10 = pos;
            sub_DllField_00003FE0(world, &self->m_10);
            result = 1;
            self->m_20 = a;
            self->m_2c = b;
        }
    } else {
        Unk_DllField_000917D4_Quad pos = hit.m_4;
        if (hit.m_0 == 1 && (fabsf(hit.m_14.y + hit.m_14.x + hit.m_14.z - 3.0f) <= data_005A4310 || fabsf(hit.m_20.x + hit.m_20.y + hit.m_20.z - 3.0f) <= data_005A4310)) {
            Unk_DllField_000917D4_Pair out;
            result = world->v04(&pos, 0, &out, &hit.m_14, &hit.m_20, 0);
        } else {
            result = 1;
        }
        f32 dx;
        f32 dy;
        Unk_DllField_000917D4_Quad * arg2_1 = &pos;
        f32 * arg2_2 = &dx;
        Unk_DllField_000917D4_World * arg1_0 = world;
        sub_DllField_00000F50(arg1_0, arg2_1, arg2_2, &dy);
        s32 y = ((s32)pos.m_8.y + (s32)dy) / 18;
        s32 x = ((s32)pos.m_8.x + (s32)dx) / 18;
        pos.m_8.Set((f32)x, (f32)y);
        Call1(&pos);
        self->m_10 = pos;
        if (result) {
            sub_DllField_00003FE0(world, &self->m_10);
            self->m_20 = hit.m_14;
            self->m_2c = hit.m_20;
        }
    }
    return result;
}
