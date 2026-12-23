//! 0x0039B514 sub_main_0039B514
#include "types.h"
#include "main/Unk_main_struct_0039B514.h"
#include "main/Unk_main_struct_0039B514_8C.h"
#include "main/Unk_main_struct_0039B514_1C.h"
#include "main/Unk_sub_main_0039B514_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "main/sub_main_0014EA9C.h"
extern "C" s32 sub_main_0039B580(s32, u8 *);


extern "C" void sub_main_0039B514(Unk_main_struct_0039B514 *arg0, Unk_sub_main_0039B514_Arg1 *arg1) {
    s8 temp_r2_3;
    Unk_main_struct_0039B514_8C *temp_r2;
    Unk_main_struct_0039B514_1C *temp_r2_2;

    temp_r2 = arg0->m_8c;
    if ((temp_r2 != 0) && (temp_r2->m_18 == 6)) {
        temp_r2_2 = arg0->m_1c;
        if (temp_r2_2 != 0) {
            temp_r2_2->m_168 = (s32) arg1->m_0;
            temp_r2_2->m_16c = (s32) arg1->m_4;
            temp_r2_2->m_170 = (s32) arg1->m_8;
        } else {
            temp_r2_3 = arg0->m_2;
            switch (temp_r2_3) {                    /* irregular */
            case 1:
                sub_main_0014EA9C(0, 0, 0);
                return;
            case 0:
                sub_main_0039B580(arg0->m_10, (u8 *)arg1);
                return;
            }
        }
    }
}
