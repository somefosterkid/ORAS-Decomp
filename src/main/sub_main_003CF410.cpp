//@flags: fpreg
//! main:0x003CF410 sub_main_003CF410
#include <math.h>
#include "types.h"
#include "main/Unk_g6t7208_batch.h"

extern "C" void sub_main_003CF410(Unk_003CF410_Bounds *bounds, Unk_003CF410_Vec *vec, Unk_003CF410_Vec *vec2, Unk_003CF410_Vec *vec3) {
    s32 value;
    s32 value2;
    s32 value4;
    s32 value5;
    s32 value6;
    s32 value8;
    s32 value11;
    s32 value12;

    value5 = vec->m_0;
    value6 = value5;
    value = vec2->m_0 - value6;
    if (fabsf((f32) value) >= (f32) bounds->m_0) {
        vec2->m_0 = (s32) (((bounds->m_0 - 1) * (s32) ((f32) value / fabsf((f32) value))) + value6);
    }
    value2 = vec2->m_4;
    value8 = vec->m_4;
    value2 = value2 - value8;
    if (fabsf((f32) value2) >= (f32) bounds->m_4) {
        vec2->m_4 = (s32) (((bounds->m_4 - 1) * (s32) ((f32) value2 / fabsf((f32) value2))) + value8);
    }
    value12 = vec->m_0;
    value4 = vec2->m_0;
    if (value12 >= value4) {
        value12 = (u32) value4;
    }
    if ((value11 = vec->m_4) >= vec2->m_4) {
        value11 = vec2->m_4;
    }
    vec3->m_0 = value12;
    vec3->m_4 = value11;
    { // needed for the match
        s32 *ptr = &bounds->m_4; // needed for the match
        if (!((fabsf((f32) (vec->m_4 - vec2->m_4)) + 1.0f) >= (f32) (*ptr))) {
            vec3->m_4 = (s32) (value11 - 1);
        }
    }
}
