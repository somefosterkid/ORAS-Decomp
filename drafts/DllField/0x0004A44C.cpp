//@flags: fpreg
//! DllField:0x0004A44C sub_DllField_0004A44C
#include "types.h"
#include "NwMath.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
extern "C" s32 sub_DllField_0004A44C(FieldEventState *self) {
    FieldEventState *self_s = self;
    Vec3 key;
    sub_DllField_00001F78(self->m_0, &key);
    Vec3 a, b, t;
    sub_DllField_00002158(self->m_0, &key, &a, &b, &t, 1);
    Vec3 sum;
    Vec3 *to = nw::math::VEC3Add(&sum, &b, &t);
    sub_DllField_000814B4(self_s->m_0, to, &a, &a, 0, 0);
    sub_DllField_00081B60(self_s, &a, &a);
    sub_DllField_00001F88(self_s->m_0, &a);
    nw::math::VEC3Scale(&sum, &b, 0.2f);
    sub_DllField_00081718(self_s, 1, &sum, &t, &b, 0);
    sub_DllField_00001F00(self_s->m_0, 0x39);
    return 1;
}
