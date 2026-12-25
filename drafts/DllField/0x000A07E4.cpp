//@flags: fpreg
//! DllField:0x000A07E4 sub_DllField_000A07E4
#include "types.h"
#include "DllField/Unk_DllField_RailPosMsg_000A07E4.h"

extern "C" void sub_DllField_00000F50(Unk_DllField_Rail_000A07E4 *rail, field_RailLocation *loc, f32 *dx, f32 *dy);
extern "C" void sub_DllField_00000F58(field_RailLocation *loc);
extern "C" void sub_DllField_00003FE0(Unk_DllField_Rail_000A07E4 *rail, const field_RailLocation *loc);
extern "C" void sub_DllField_00003FE8(const field_RailLocation *src, Vec3 *dst);
extern "C" u32 sub_DllField_0008BBE4(Unk_DllField_Arg_0008BBE4_000A07E4 *p, Vec3 *pos);

static __forceinline void Scale(Vec3 &v, f32 s)
{
    f32 s_s = s;
    v.x *= s;
    v.y *= s_s;
    v.z *= s_s;
}

extern "C" s32 sub_DllField_000A07E4(Unk_DllField_RailUser_000A07E4 *self, const Unk_DllField_RailPosMsg_000A07E4 *msg)
{
    Unk_DllField_Rail_000A07E4 *rail = self->m_4;
    s32 result = 1;
    if (msg->m_0 == 1) {
        self->m_c = *msg;
        sub_DllField_00003FE0(rail, &self->m_c.m_4.m_0);
    } else if (msg->m_0 == 0) {
        {
            Vec3 pos;
            {
                Vec3 a;
                Vec3 b;
                field_RailLocation loc;
                sub_DllField_00003FE8(&msg->m_4.m_0, &pos);
                Scale(pos, 18.0f);
                result = rail->vf5(&pos, sub_DllField_0008BBE4(self->m_8, &pos), &loc, &a, &b, 0);
                if (result) {
                    f32 dy;
                    f32 dx;
                    sub_DllField_00000F50(rail, &loc, &dx, &dy);
                    s32 x = ((s32)loc.m_8 + (s32)dx) / 18;
                    s32 iy = (s32)loc.m_c;
                    s32 y = (iy + ((s32)dy)) / 18;
                    loc.m_8 = (f32)x;
                    loc.m_c = (f32)y;
                    sub_DllField_00000F58(&loc);
                    self->m_c.m_4.m_0 = loc;
                    self->m_c.m_4.m_10 = a;
                    self->m_c.m_4.m_1c = b;
                }
            }
        }
    }
    return result;
}
