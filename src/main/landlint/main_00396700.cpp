//! 0x00396700 sub_main_00396700
#include "types.h"
#include "main/Unk_main_struct_00396700.h"
#include "main/Unk_main_struct_00396700_8C.h"
#include "main/Unk_main_struct_00396700_1C.h"
#include "main/Unk_main_struct_00396700_10.h"
#include "main/Unk_main_struct_00396700_10_0.h"
#include "main/Unk_main_struct_00396700_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_main_struct_00396700_10;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00396774(Unk_main_struct_00396700_10 *);

extern "C" void sub_main_00396700(Unk_main_struct_00396700 *arg0, Unk_main_struct_00396700_A1 *arg1) {
    s8 temp_r2_3;
    Unk_main_struct_00396700_8C *temp_r2;
    Unk_main_struct_00396700_1C *temp_r2_2;

    temp_r2 = arg0->m_8c;
    if ((temp_r2 != 0) && (temp_r2->m_18 == 6)) {
        temp_r2_2 = arg0->m_1c;
        if (temp_r2_2 != 0) {
            temp_r2_2->m_150 = (s32) arg1->m_0;
            Unk_main_struct_00396700_1C *ptr0 = arg0->m_1c;
            ptr0->m_154 = (s32) arg1->m_4;
            arg0->m_1c->m_158 = (s32) arg1->m_8;
        } else {
            temp_r2_3 = arg0->m_2;
            switch (temp_r2_3) {                    /* irregular */
            case 1:
                arg0->m_10->m_0->m_58(arg0->m_10, arg1);
                return;
            case 0:
                sub_main_00396774(arg0->m_10);
                return;
            }
        }
    }
}
