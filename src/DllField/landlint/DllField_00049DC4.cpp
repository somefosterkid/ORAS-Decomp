//! DllField:0x00049DC4 sub_DllField_00049DC4
#include "types.h"
#include "NwMath.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
extern "C" s32 sub_DllField_00049DC4(FieldEventState *self) {
    f32 speed = static_cast<Unk_DllField_MotionModel *>(self->m_0)->m_880;
    Vec3 key;
    sub_DllField_00001F78(self->m_0, &key);
    Vec3 a, b, t;
    sub_DllField_00002220(self->m_0, &key, &a, &b, &t, 1, 0, speed);
    FieldEventState * self_in = self;  // needed for the match
    Vec3 sum;
    nw::math::VEC3Add(&sum, &b, &t);
    sub_DllField_000814B4(self_in->m_0, &sum, &a, &a, &key, &key);
    sub_DllField_00081B60(self_in, &a, &a);
    sub_DllField_00001F88(self_in->m_0, &a);
    sub_DllField_00081718(self_in, 1, &b, &t, &b, 0);
    sub_DllField_00001F00(self_in->m_0, 0x9b);
    return 1;
}
