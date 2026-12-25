//! DllField:0x000EFF30 sub_DllField_000EFF30
#include "types.h"
#include "NwMath.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
extern "C" s32 sub_DllField_000EFF30(FieldEventState *self) {
    FieldEventState *self_in_2;
    FieldEventState *self_in;
    Vec3 *d_at;
    Vec3 *sum_at;
    FieldEventState *self_in_n;
    Vec3 key;
    self_in_2 = self;
    sub_DllField_00001F78(self_in_2->m_0, &key);
    Vec3 a;
    Vec3 b;
    Vec3 t;
    Vec3 d;
    self_in_n = self;
    self_in = self_in_n;
    d_at = &d;
    sub_DllField_00005BE0(self_in->m_0, &key, &a, &b, &t, 1, &d);
    Vec3 sum;
    sum_at = &sum;
    nw::math::VEC3Add(sum_at, &b, &t);
    sub_DllField_000814B4(self_in->m_0, sum_at, &a, &a, 0, 0);
    sub_DllField_00081B60(self_in, &a, &a);
    sub_DllField_00001F88(self_in->m_0, &a);
    sub_DllField_00081718(self_in, 1, &b, &t, d_at, 0);
    sub_DllField_00001F00(self_in->m_0, 0x31);
    return 1;
}
