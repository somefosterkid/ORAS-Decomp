//! DllField:0x00047A3C sub_DllField_00047A3C
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldSlide.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/Unk_DllField_000A5858.h"
#include "DllField/sub_DllField_00001F88.h"
#include "DllField/sub_DllField_00001F00.h"
#include "gdata/main.h"

extern "C" s32 sub_DllField_00047A3C(FieldEventState *self) {
    Vec3 sp8;
    Vec3 sp14;
    Vec3 rec_20;
    const Vec3 *temp_r0;
    temp_r0 = sub_DllField_00000B78(self->m_a);
    sp8 = *temp_r0;
    sp14.Set(0.0f, 0.0f, 0.0f);
    f32 x, y, z;
    x = y = z = reinterpret_cast<const f32 &>(data_005A573C[0]);
    sub_DllField_00002180(static_cast<Unk_DllField_A5858_Obj *>(self->m_0), &sp8, &static_cast<const Vec3 &>(Vec3Init(x, y, z)), 1.0f, 1.0f);
    sub_DllField_00081B60(self, &rec_20, &sp8);
    sub_DllField_00001F88(self->m_0, &rec_20);
    sp8.x *= 6.0f;
    sp8.y *= 6.0f;
    sp8.z *= 6.0f;
    sub_DllField_00081718(self, 3, &sp8, &sp14, &sp8, 0);
    sub_DllField_00001F00(self->m_0, 0x2D);
    return 1;
}
