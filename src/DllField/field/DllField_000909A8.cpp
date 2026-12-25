//! DllField:0x000909A8 sub_DllField_000909A8
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_00107218.h"
#include "DllField/sub_DllField_00004718.h"
#include "DllField/sub_DllField_00004720.h"

extern "C" void sub_DllField_000909A8(Unk_DllField_vtable_00107218 *object, const Vec3 *vec3, s32 value) {
    Vec3 vec32;
    f32 value2;
    f32 value3;
    f32 value4;

    if (object->m_b6 != 0) {
        f32 size[2];
        value3 = vec3->x;
        value4 = vec3->y;
        value2 = vec3->z;
        size[0] = 0.8f;
        size[1] = 0.5f;
        if (value != 0) {
            switch (object->m_69) {                      /* irregular */
            case 0:
                value4 -= 4.0f;
                break;
            case 1:
                value4 += 4.0f;
                break;
            case 2:
                value3 += 4.0f;
                break;
            case 3:
                value3 -= 4.0f;
                break;
            }
        }
        sub_DllField_00004718(object->m_20, size, value);
        vec32.x = value3;
        vec32.y = value4;
        vec32.z = value2;
        sub_DllField_00004720(object->m_20, &vec32.x);
        return;
    }
    vec32.x = 1.0f;
    vec32.y = 1.0f;
    sub_DllField_00004718(object->m_20, &vec32.x, value);
}
