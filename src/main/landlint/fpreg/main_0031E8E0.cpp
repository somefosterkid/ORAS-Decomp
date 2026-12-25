//@flags: fpreg
#include <math.h>
//! 0x0031E8E0 sub_main_0031E8E0
#include "types.h"
#include "main/Unk_main_struct_0031E8E0.h"
#include "main/Unk_main_struct_0031E8E0_A1.h"

//! 0x0031E8E0 sub_main_0031E8E0
extern "C" void sub_main_0031E8E0(Unk_main_struct_0031E8E0 *object, Unk_main_struct_0031E8E0_A1 *object2) {
    Unk_main_struct_0031E8E0_A1 *object3 = object2;  // needed for the match
    Unk_main_struct_0031E8E0_A1 *object4 = object3;  // needed for the match
    Unk_main_struct_0031E8E0_A1 *object5 = object4;  // needed for the match
    f32 value;
    f32 value2;
    f32 value3;
    f32 value4;
    f32 value5;
    f32 value6;
    f32 value7;

    value = object5->m_4;
    value4 = object5->m_14;
    value5 = value4;
    value2 = (value * value) + (value5 * value5);
    if (value2 == 0.0f) {
        value6 = 0.0f;
        value7 = 1.0f;
    } else {
        value3 = 1.0f / sqrtf(value2);
        value6 = value * value3;
        value7 = value5 * value3;
    }
    f32 value8 = value7;  // needed for the match
    object->m_0 = value8;
    f32 value9 = value6;  // needed for the match
    f32 value10 = value9;  // needed for the match
    Unk_main_struct_0031E8E0 *object6 = object;  // needed for the match
    object6->m_4 = value10;
    { f32 *at_2 = &object->m_28; *at_2 = 1.0f; }  // needed for the match
    object->m_8 = 0.0f;
    object->m_14 = value7;
    object->m_18 = 0.0f;
    object->m_20 = 0.0f;
    object->m_24 = 0.0f;
    object->m_10 = (f32) -value6;
}
