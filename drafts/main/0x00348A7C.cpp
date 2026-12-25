//! 0x00348A7C sub_main_00348A7C
#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_main_00348A7C_Obj.h"

extern "C" Vec3Copy sub_main_00348778(Unk_sub_main_00348A7C_Obj *self, const Vec3 &from, const Vec3 &to, f32 width, f32 height);
extern "C" Vec3Copy sub_main_00348808(Unk_sub_main_00348A7C_Obj *self, const Vec3 &from, const Vec3 &to, f32 width, f32 height);
extern "C" Vec3Copy sub_main_0034889C(Unk_sub_main_00348A7C_Obj *self, const Vec3 &from, const Vec3 &to, f32 width, f32 height);
extern "C" Vec3Copy sub_main_00348930(Unk_sub_main_00348A7C_Obj *self, const Vec3 &from, const Vec3 &to, f32 width, f32 height);

static __forceinline f32 LengthSq(const Vec3 &v) {
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

// The point where the line from the middle of a box to another point leaves the box; m_69 is the side it leaves by.
extern "C" Vec3Copy sub_main_00348A7C(Unk_sub_main_00348A7C_Obj *self, const Vec3Copy &from, const Vec3Copy &to, f32 width, f32 height)
{
    Vec3Copy ret;
    ret.Set(0.0f, 0.0f, 0.0f);
    Unk_sub_main_00348A7C_Obj * self_in = self;
    if (from.x > to.x) {
        f32 height_in = height;
        f32 width_in = width;
        if (from.y > to.y) {
            Vec3Copy side = sub_main_00348808(self_in, Vec3Copy(from), Vec3Copy(to), width_in, height_in);
            Vec3Copy end = sub_main_00348778(self_in, Vec3Copy(from), Vec3Copy(to), width_in, height_in);
            f32 sideLen = LengthSq(side);
            if (sideLen > LengthSq(end)) {
                ret = end;
                self_in->m_69 = 1;
            } else {
                ret = side;
                self_in->m_69 = 2;
            }
        } else {
            Vec3Copy side = sub_main_00348808(self_in, Vec3Copy(from), Vec3Copy(to), width_in, height_in);
            Vec3Copy end = sub_main_00348930(self_in, Vec3Copy(from), Vec3Copy(to), width_in, height_in);
            f32 sideLen = LengthSq(side);
            if (sideLen > LengthSq(end)) {
                ret = end;
                self_in->m_69 = 0;
            } else {
                ret = side;
                self_in->m_69 = 2;
            }
        }
    } else {
        if (from.y > to.y) {
            Vec3Copy side = sub_main_0034889C(self_in, Vec3Copy(from), Vec3Copy(to), width, height);
            Vec3Copy end = sub_main_00348778(self_in, Vec3Copy(from), Vec3Copy(to), width, height);
            f32 sideLen = LengthSq(side);
            if (sideLen > LengthSq(end)) {
                ret = end;
                self_in->m_69 = 1;
            } else {
                ret = side;
                self_in->m_69 = 3;
            }
        } else {
            Vec3Copy side = sub_main_0034889C(self_in, Vec3Copy(from), Vec3Copy(to), width, height);
            Vec3Copy end = sub_main_00348930(self, Vec3Copy(from), Vec3Copy(to), width, height);
            f32 sideLen = LengthSq(side);
            if (sideLen > LengthSq(end)) {
                ret = end;
                self->m_69 = 0;
            } else {
                ret = side;
                self->m_69 = 3;
            }
        }
    }
    ret.x += width * 0.5f;
    ret.y -= height * 0.5f;
    return ret;
}
