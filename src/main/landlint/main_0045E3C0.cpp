//! 0x0045E3C0 sub_main_0045E3C0
#include "types.h"
#include "main/Unk_sub_main_0045E3C0_Arg0.h"
#include "main/Unk_sub_main_0045E3C0_Arg2.h"
#include "main/Unk_sub_main_0045E3C0_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Unk_MainState.h"

extern "C" void sub_main_0045E3C0(Unk_sub_main_0045E3C0_Arg0_Arr *arg0, u32 arg1, Unk_sub_main_0045E3C0_Arg2 *arg2) {
    Unk_sub_main_0045E3C0_Arg0 *temp_r0;

    if (arg1 >= 8U) {
        sub_00126174(0, 0, 0);
    }
    temp_r0 = &arg0->m_64[arg1];
    arg2->m_0 = (u16) temp_r0->m_0;
    arg2->m_2 = (u16) temp_r0->m_2;
    arg2->m_4 = (u16) temp_r0->m_4;
    arg2->m_6 = (u16) temp_r0->m_6;
    arg2->m_8 = (u16) temp_r0->m_8;
    arg2->m_a = (u16) temp_r0->m_a;
}
