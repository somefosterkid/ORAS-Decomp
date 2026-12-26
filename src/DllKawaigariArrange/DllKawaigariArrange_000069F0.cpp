//@flags: O2
//! DllKawaigariArrange:0x000069F0 sub_DllKawaigariArrange_000069F0
#include "types.h"
#include "Vec3.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00003A74.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C_2C.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00004E28.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000002F8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000380.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000350.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000001B8.h"

extern "C" void sub_DllKawaigariArrange_000069F0(Unk_DllKawaigariArrange_struct_00003A74 *object) {
    Vec3 vec3;
    s32 *ptr;
    s32 value;
    s32 value2;
    u32 value3;
    u32 count;
    Unk_DllKawaigariArrange_struct_00000648_34_C_2C *object2;

    ptr = sub_DllKawaigariArrange_00004E28(object->m_2c, object->m_30);
    sub_DllKawaigariArrange_000002F8(object->m_4, 0, -1, *ptr, 2, 0x18F);
    object2 = object->m_2c;
    value3 = object->m_30;
    count = value3;
    if (count >= 0x1EU) {
        sub_DllKawaigariArrange_00000380(0, 0, 0);
    } else {
        value2 = object2->m_4;
        value = 1 << count;
        if (value2 & value) {
            u32 *at_0 = &object2->m_4; *at_0 = (u32) (value ^ value2);
        }
    }
    Unk_DllKawaigariArrange_struct_00000648_34_C_2C *object3 = object->m_2c; u32 index = object->m_30; object3->m_8[index] = 0x1E;
    vec3.x = 0.0f;
    vec3.y = -440.0f;
    vec3.z = 0.0f;
    sub_DllKawaigariArrange_00000350(object->m_4, 0, *ptr, &vec3);
    sub_DllKawaigariArrange_000001B8(object->m_4, 0, 0x1A5, 0);
}
