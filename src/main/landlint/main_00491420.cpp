//! 0x00491420 sub_main_00491420
#include "types.h"
#include "main/Unk_sub_main_00491420_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00491420(Unk_sub_main_00491420_Arg0 *arg0, u32 arg1, f32 arg_s0) {
    switch (arg1) {
    default:
        /* fallthrough */
    case 0:
        arg0->m_128 = 1;
        arg0->m_12C = 0.0f;
        return;
    case 6:
        arg0->m_12C = arg_s0;
        arg0->m_128 = 5;
        return;
    case 1:
        arg0->m_128 = 2;
        arg0->m_12C = 0.0f;
        return;
    case 7:
        arg0->m_12C = arg_s0;
        arg0->m_128 = 6;
        return;
    case 2:
        arg0->m_128 = 3;
        arg0->m_12C = 0.0f;
        return;
    case 8:
        arg0->m_12C = arg_s0;
        arg0->m_128 = 7;
        return;
    case 3:
    case 4:
    case 9:
        arg0->m_128 = 0;
        arg0->m_12C = 0.0f;
        return;
    case 5:
        arg0->m_12C = arg_s0;
        arg0->m_128 = 4;
        return;
    }
}
