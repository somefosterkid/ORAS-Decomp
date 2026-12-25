//@flags: fpreg
//! 0x003C7EA4 sub_main_003C7EA4
#include "types.h"
#include "main/Unk_main_struct_003C7EA4_A1.h"
#include "main/Unk_main_struct_003C7EA4_A2.h"

extern "C" s32 sub_main_0044E050(s32, f32);
extern "C" s32 sub_main_0044F1BC(s32, f32);

//! 0x003C7EA4 sub_main_003C7EA4
extern "C" void sub_main_003C7EA4(s32 value, Unk_main_struct_003C7EA4_A1 *object, Unk_main_struct_003C7EA4_A2 *object2) {
    f32 value2;
    value2 = object->m_0 - object2->m_0;
    f32 value3;
    f32 value4;
    f32 value5;
    value4 = 0.0f;
    value5 = 0.0f;
    value3 = object->m_8 - object2->m_8;
    if ((value2 != 0.0f)) {
        value4 = value2 * 0.0037037036f;
    } else {
        value4 = value4;
    }
    value5 = (value3 != 0.0f) ? value3 * 0.0037037036f : value5;
    if ((value4 > 1.0f)) {
        value4 = 1.0f;
    } else {
        value4 = value4;
    }
    value5 = (value5 > 1.0f) ? 1.0f : value5;
    if ((value4 < -1.0f)) {
        value4 = -1.0f;
    } else {
        value4 = value4;
    }
    value5 = (value5 < -1.0f) ? -1.0f : value5;
    f32 value6 = 1.0f - value5;
    sub_main_0044E050(1, value4);
    sub_main_0044F1BC(1, value6);
}
