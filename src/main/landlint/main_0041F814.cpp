//! 0x0041F814 sub_main_0041F814
#include "types.h"
#include "main/Unk_main_struct_0041F814.h"
#include "main/Unk_main_struct_0041F814_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_main_struct_0041F814_C;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_main_00354CBC(Unk_main_struct_0041F814_C *, s32);

extern "C" void sub_main_0041F814(Unk_main_struct_0041F814 *arg0, s32 arg1) {
    Unk_main_struct_0041F814_4 *temp_r0;

    temp_r0 = arg0->m_4;
    if (temp_r0 != 0) {
        if (temp_r0[arg1].m_0 != 0xFFFF) {
            sub_main_00354CBC(arg0->m_c, arg1);
            arg0->m_4[arg1].m_0 = 0xFFFF;
        }
        arg0->m_4[arg1].m_2 = 0xFFFF;
        return;
    }
    sub_main_00354CBC(arg0->m_c, arg1);
}
