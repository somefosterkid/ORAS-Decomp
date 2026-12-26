//@flags: fpreg
#include <math.h>
//! DllField:0x000811E0 sub_DllField_000811E0
#include "types.h"
#include "Vec3.h"
#include "DllField/sub_DllField_000811E0.h"
#include "DllField/FieldEventTurn.h"
#include "DllField/sub_DllField_00083DC8.h"

extern "C" void sub_DllField_000811E0(const Vec3 *vec3, const Vec3 *vec32, f32 *ptr, Vec3 *out) {
    f32 value;
    f32 value2;
    f32 value3;
    f32 value4;
    f32 value5;
    f32 value6;
    f32 value7;
    f32 value8;
    value8 = (vec3->x * vec32->x) + (vec3->y * vec32->y) + (vec3->z * vec32->z);
    if (*(s32 *) &value8 > 0x3F800000) {
        value8 = 1.0f;
    } else if (*(u32 *) &value8 > 0xBF800000U) {
        value8 = -1.0f;
    }
    *ptr = sub_DllField_00001710(value8);
    sub_DllField_00083DC8(out, vec3, vec32);
    value4 = out->x;
    value6 = out->y;
    value5 = out->z;
    value7 = 0.0f;
    value3 = (value4 * value4) + (value6 * value6) + (value5 * value5);
    if (value3 > 0.0f) {
        value = 1.0f / sqrtf(value3);
        value2 = value;
        out->x = (f32) (value4 * value2);
        {  // needed for the match
            f32 *at = &out->y;
            *at = (f32) (value6 * value2);
        }
        value7 = out->z * value2;
        out->z = value7;
    } else {
        if (!(value8 >= 0.0f)) {
            *ptr = data_005A5730;
        } else {
            *ptr = 0.0f;
        }
        out->y = 1.0f;
        out->x = 0.0f;
        out->z = value7;
    }
}
