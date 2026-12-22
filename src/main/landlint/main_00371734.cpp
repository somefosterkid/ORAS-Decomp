//! 0x00371734 sub_main_00371734
#include "types.h"
#include "main/Unk_main_struct_00371734.h"
#include "main/Unk_main_struct_00371734_178.h"
#include "Unk_main_small_00353EDC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;




extern "C" void sub_main_00371734(Unk_main_struct_00371734 *arg0, s8 arg1) {
    Unk_main_struct_00371734_178 *temp_r0;

    if (((arg0->m_c != 0) || (arg0->m_178->m_71 != 0)) && (data_006173F0.m_3 != 0)) {
        temp_r0 = arg0->m_178;
        temp_r0->m_c0 = 1;
        temp_r0->m_c1 = arg1;
    }
}
