//! 0x003B0404 sub_main_003B0404
#include "types.h"
#include "main/sub_main_001608E0.h"
#include "main/Unk_main_struct_003B0404.h"
#include "main/Unk_main_struct_003B0404_8.h"
#include "main/Unk_main_struct_003B0404_8_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Unk_main_0039DE78.h"

extern "C" s32 sub_main_00409CD8(void);



extern "C" void sub_main_003B0404(Unk_main_struct_003B0404 *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_5;
    Unk_main_struct_003B0404_8 *temp_r0_3;
    Unk_main_struct_003B0404_8 *temp_r0_4;

    if (arg0->m_2c != 0) {
        sub_main_00409CD8();
        temp_r0 = arg0->m_14;
        if (temp_r0 != 0) {
            sub_main_00139DA4(temp_r0);
            arg0->m_14 = 0;
        }
        temp_r0_2 = arg0->m_18;
        if (temp_r0_2 != 0) {
            sub_main_00139DA4(temp_r0_2);
            arg0->m_18 = 0;
        }
        temp_r0_3 = arg0->m_8;
        if (temp_r0_3 != 0) {
            sub_main_001608E0(((u8 **) &temp_r0_3->m_4));
            temp_r0_4 = arg0->m_8;
            if (temp_r0_4 != 0) {
                temp_r0_4->m_0->m_c((u8 **)temp_r0_4);
                arg0->m_8 = 0;
            }
        }
        temp_r0_5 = arg0->m_4;
        if (temp_r0_5 != 0) {
            sub_main_00139DA4(temp_r0_5);
            arg0->m_4 = 0;
        }
        arg0->m_2c = 0U;
    }
}
