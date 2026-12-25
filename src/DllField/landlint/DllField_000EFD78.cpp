//! DllField:0x000EFD78 sub_DllField_000EFD78
#include "types.h"
#include "NwMath.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
extern "C" s32 sub_DllField_000EFD78(FieldEventState *self) {
    FieldEventState *self_in_2;
    FieldEventState *self_in;
    Vec3 *d_at;
    Vec3 key;
    self_in_2 = self;
    sub_DllField_00001F78(self_in_2->m_0, &key);
    Vec3 a;
    Vec3 b;
    Vec3 t;
    Vec3 d;
    self_in = self;
    FieldEventState * self_in_l = self_in;
    d_at = &d;
    sub_DllField_00005BE0(self_in_l->m_0, &key, &a, &b, &t, 1, &d);
    Vec3 sum_n;
    Vec3 *sum = &sum_n;
    nw::math::VEC3Add(sum, &b, &t);
    sub_DllField_000814B4(self_in_l->m_0, sum, &a, &a, 0, 0);
    sub_DllField_00081B60(self_in_l, &a, &a);
    sub_DllField_00001F88(self_in_l->m_0, &a);
    sub_DllField_00081718(self_in_l, 1, &b, &t, d_at, 0);
    sub_DllField_00001F00(self_in_l->m_0, 0x2d);
    return 1;
}
