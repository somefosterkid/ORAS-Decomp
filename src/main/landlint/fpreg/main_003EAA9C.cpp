//@flags: fpreg
//! 0x003EAA9C sub_main_003EAA9C
#include "types.h"
#include <math.h>
#include "main/g6t5019_records.h"

static inline bool near_003EAA9C(f32 a, f32 b, f32 e) {
    return fabsf(a - b) <= e;
}

extern "C" s32 sub_main_003EAA9C(f32 arg_s0, Unk_g6t5019_Shape *shape, Unk_g6t5019_Shape *shape2, f32 arg_s1) {
    Unk_g6t5019_Shape *shape3 = shape;  // needed for the match
    if (shape3->m_0 != shape2->m_0) {
        return 0;
    }
    switch (shape3->m_0) {
    case 0:
        if (near_003EAA9C(shape->m_4, shape2->m_4, arg_s1) && near_003EAA9C(shape->m_8, shape2->m_8, arg_s0) &&
            near_003EAA9C(shape->m_c, shape2->m_c, arg_s1)) {
            return 1;
        }
        break;
    default:
        if (shape->m_4i == shape2->m_4i && near_003EAA9C(shape->m_c, shape2->m_c, arg_s1) &&
            near_003EAA9C(shape->m_10, shape2->m_10, arg_s1)) {
            return 1;
        }
        break;
    }
    return 0;
}
