//@flags: fpreg
//! DllField:0x00048B60 sub_DllField_00048B60
#include "NwMath.h"
#include "DllField/FieldEventTurn.h"
#include "DllField/sub_DllField_00000C68.h"

extern "C" u32 sub_DllField_00048B60(FieldEventState *self)
{
    Vec3 a;
    Vec3 key;
    Vec3 t;
    Vec3 b;
    Vec3 to;
    f32 k_3;
    f32 k_2;
    sub_DllField_00001F78(self->m_0, &key);
    FieldEventState * self_in = self;
    sub_DllField_000021D0(self_in->m_0, &key, &a, &b, &t);
    nw::math::VEC3Add(&to, &b, &t);
    if (to.x * to.x + to.y * to.y + to.z * to.z > 0.0f) {
        sub_DllField_000814B4(self->m_0, &to, &a, &a, &key, &key);
        FieldEventTurnToward(self, key, a);
        sub_DllField_00081B60(self, &a, &a);
        sub_DllField_00001F88(self->m_0, &a);
        sub_DllField_00081718(self, 1, &b, &t, &b, 0);
        sub_DllField_00001F00(self->m_0, 0x39);
    } else {
        Vec3 zero;
        k_2 = 0.0f;
        f32 k = 0.0f;
        k_3 = 0.0f;
        zero.Set(k, k_2, k_3);
        FieldEventState * self_in_2 = self;
        sub_DllField_00000C68(self_in_2->m_0, &zero);
        zero.Set(0.0f, 0.0f, 0.0f);
        sub_DllField_00000C70(self_in_2->m_0, &zero);
        sub_DllField_00001F00(self_in_2->m_0, 0x38);
        if (self_in_2->m_c + 2 >= 0) {
            self_in_2->m_c += 2;
        }
    }
    return 1;
}
