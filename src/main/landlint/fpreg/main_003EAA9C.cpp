//@flags: fpreg
//! 0x003EAA9C sub_main_003EAA9C
#include "types.h"
#include <math.h>
#include "main/g6t5019_records.h"

static inline bool near_003EAA9C(f32 a, f32 b, f32 e) {
    return fabsf(a - b) <= e;
}

extern "C" s32 sub_main_003EAA9C(f32 arg_s0, Unk_g6t5019_Shape *arg0, Unk_g6t5019_Shape *arg1, f32 arg_s1) {
    Unk_g6t5019_Shape *a_97 = arg0;
    if (a_97->m_0 != arg1->m_0) {
        return 0;
    }
    switch (a_97->m_0) {
    case 0:
        if (near_003EAA9C(arg0->m_4, arg1->m_4, arg_s1) && near_003EAA9C(arg0->m_8, arg1->m_8, arg_s0) &&
            near_003EAA9C(arg0->m_c, arg1->m_c, arg_s1)) {
            return 1;
        }
        break;
    default:
        if (arg0->m_4i == arg1->m_4i && near_003EAA9C(arg0->m_c, arg1->m_c, arg_s1) &&
            near_003EAA9C(arg0->m_10, arg1->m_10, arg_s1)) {
            return 1;
        }
        break;
    }
    return 0;
}
