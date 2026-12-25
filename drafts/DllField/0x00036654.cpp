//@flags: fpreg
//! DllField:0x00036654 sub_DllField_00036654
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_00036654.h"

extern "C" Unk_DllField_Entry_000F31A0 data_DllField_000F31A0[];
extern "C" void sub_DllField_00001918(Unk_DllField_Model_00036654 *model, Vec3 *from, Vec3 *to);
extern "C" u8 sub_DllField_00000B88(const Vec3 *v);
extern "C" void sub_DllField_00084D40(Unk_DllField_Obj_00036654 *obj, Unk_DllField_Entry_000F31A0 *entry, s32 a, s32 b, s32 c, s32 d);

static __forceinline Vec3 Sub(const Vec3 & a, const Vec3 & b)
{
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static __forceinline u32 Direction(Vec3 *way, f32 y)
{
    way->y = y;
    return sub_DllField_00000B88(way);
}

extern "C" void sub_DllField_00036654(Unk_DllField_Obj_00036654 *obj)
{
    Unk_DllField_Model_00036654 *model = obj->m_0->m_100->m_AA4;
    if (model->m_94) {
        model = model->m_94;
    }
    if (obj->m_30 == 4 && obj->m_38 >= 2 && obj->m_3C >= 2) {
        Unk_DllField_Pos_00036654 from;
        Unk_DllField_Pos_00036654 to;
        sub_DllField_00001918(model, &from, &to);
        static_cast<Vec3 &>(to) = Sub(to, from);
        u32 dir = Direction(&to, 0.0f);
        if (dir < 4) {
            sub_DllField_00084D40(obj, &data_DllField_000F31A0[dir], 1, 5, obj->m_28, obj->m_2A != 0);
        } else if (dir < 8) {
            sub_DllField_00084D40(obj, &data_DllField_000F31A0[dir], 2, 3, obj->m_28, obj->m_2A != 0);
        }
    }
}
