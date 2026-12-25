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
    Vec3 vec3;
    Vec3 vec32;
    Vec3 rec_20;
    const Vec3 *vec33;
    vec33 = sub_DllField_00000B78(self->m_a);
    vec3 = *vec33;
    vec32.Set(0.0f, 0.0f, 0.0f);
    f32 x, y, z;
    x = y = z = reinterpret_cast<const f32 &>(data_005A573C[0]);
    sub_DllField_00002180(static_cast<Unk_DllField_A5858_Obj *>(self->m_0), &vec3, &static_cast<const Vec3 &>(Vec3Init(x, y, z)), 1.0f, 1.0f);
    sub_DllField_00081B60(self, &rec_20, &vec3);
    sub_DllField_00001F88(self->m_0, &rec_20);
    vec3.x *= 6.0f;
    vec3.y *= 6.0f;
    vec3.z *= 6.0f;
    sub_DllField_00081718(self, 3, &vec3, &vec32, &vec3, 0);
    sub_DllField_00001F00(self->m_0, 0x2D);
    return 1;
}
