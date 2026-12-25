//@flags: O2
//! DllField:0x00048DCC sub_DllField_00048DCC
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_48DCC_Arg0.h"
#include "DllField/sub_DllField_000822C8.h"
#include "proto/sub_DllField_000821D8.h"
#include "DllField/sub_DllField_00001D20.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00001F00.h"
#include "proto/sub_DllField_0008212C.h"

extern "C" u32 sub_DllField_00048DCC(Unk_DllField_48DCC_Arg0 *value)
{
    u32 value2;
    u32 value3;
    u32 value4;
    f32 value5;
    Vec3 vec3;
    value2 = sub_DllField_000822C8(value->m_a);
    value3 = sub_DllField_000821D8(value);
    if ((value2 & value3) == 0) {
        if (!(value3 == 0 && value2 == 0)) {
            value4 = 0x17;
        } else {
            value4 = 0x10;
        }
    } else {
        value4 = 0x1b;
    }
    sub_DllField_00001D20(value->m_a, &vec3);
    f32 fk = 16.0f;
    value5 = fk / (f32)(u32)(value4);
    vec3.x = vec3.x * value5;
    vec3.y = vec3.y * value5;
    vec3.z = vec3.z * value5;
    sub_DllField_00000C68(value->m_0, &vec3);
    sub_DllField_00001F00(value->m_0, 0x9b);
    sub_DllField_0008212C(value, value->m_a, value4, 0, 0, 1);
    return 1;
}
