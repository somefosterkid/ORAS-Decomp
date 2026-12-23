//! 0x00336744 sub_main_00336744
#include "types.h"
#include "main/Unk_main_struct_00336744.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_main_struct_00336744_1A4;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_main_00190F4C(Unk_main_struct_00336744_1A4 *, int);

extern "C" void sub_main_00336744(Unk_main_struct_00336744 *arg0) {
    Unk_main_struct_00336744_1A4 *temp_r0;

    if (arg0->m_135 == 0) {
        if (arg0->m_90 != 4) {
            temp_r0 = arg0->m_1a4;
            if (temp_r0 != 0) {
                if (arg0->m_134 == 0) {
                    sub_main_00190F4C(temp_r0, 1);
                }
            }
            arg0->m_90 = 4U;
        }
        arg0->m_130 = 0;
    }
}
