//! 0x00348A7C sub_main_00348A7C
#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_main_00348A7C_Obj.h"

static __forceinline f32 Value1(f32 z_1, f32 x_1, f32 y_1) { return x_1 * x_1 + y_1 * y_1 + z_1 * z_1; }
static __forceinline f32 LengthSq(const Vec3 &v)
{
    return Value1(v.z, v.x, v.y);
}

extern "C" Vec3Copy sub_main_00348778(Unk_sub_main_00348A7C_Obj *self, const Vec3 &from, const Vec3 &to, f32 width, f32 height);
extern "C" Vec3Copy sub_main_00348808(Unk_sub_main_00348A7C_Obj *self, const Vec3 &from, const Vec3 &to, f32 width, f32 height);
extern "C" Vec3Copy sub_main_0034889C(Unk_sub_main_00348A7C_Obj *self, const Vec3 &from, f32 width, const Vec3 &to, f32 height);
extern "C" Vec3Copy sub_main_00348930(Unk_sub_main_00348A7C_Obj *self, const Vec3 &from, const Vec3 &to, f32 width, f32 height);

// The point where the line from the middle of a box to another point leaves the box; m_69 is the side it leaves by.
extern "C" Vec3Copy sub_main_00348A7C(Unk_sub_main_00348A7C_Obj *self, const Vec3Copy &from, const Vec3Copy &to, f32 width, f32 height)
{
    Vec3Copy ret;
    ret.Set(0.0f, 0.0f, 0.0f);
    if (from.x > to.x) {
        if (from.y > to.y) {
            Vec3Copy side = sub_main_00348808(self, Vec3Copy(from), Vec3Copy(to), width, height);
            Vec3Copy end = sub_main_00348778(self, Vec3Copy(from), Vec3Copy(to), width, height);
            Unk_sub_main_00348A7C_Obj * h1 = self;
            if (!(LengthSq(side) > LengthSq(end))) {
                ret = side;
                h1->m_69 = 2;
            } else {
                self->m_69 = 0;
                ret = end;
            }
        } else {
            Vec3Copy side = sub_main_00348808(self, Vec3Copy(from), Vec3Copy(to), width, height);
            Vec3Copy end = sub_main_00348930(self, Vec3Copy(from), Vec3Copy(to), width, height);
            if (LengthSq(end) < LengthSq(side)) {
                ret = end;
                self->m_69 = 0;
            } else {
                ret = side;
                self->m_69 = 2;
            }
        }
    } else {
        if (from.y > to.y) {
            Vec3Copy side = sub_main_0034889C(self, Vec3Copy(from), width, Vec3Copy(to), height);
            Vec3Copy end = sub_main_00348778(self, Vec3Copy(from), Vec3Copy(to), width, height);
            if (LengthSq(end) < LengthSq(side)) {
                ret = end;
                self->m_69 = 1;
            } else {
                ret = side;
                Unk_sub_main_00348A7C_Obj * h0 = self;
                h0->m_69 = 3;
            }
        } else {
            Vec3Copy side = sub_main_0034889C(self, Vec3Copy(from), width, Vec3Copy(to), height);
            Vec3Copy end = sub_main_00348930(self, Vec3Copy(from), Vec3Copy(to), width, height);
            if (LengthSq(end) < LengthSq(side)) {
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
