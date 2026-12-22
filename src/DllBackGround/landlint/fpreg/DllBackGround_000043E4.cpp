//@flags: fpreg
//! DllBackGround:0x000043E4 sub_DllBackGround_000043E4
#include "types.h"
#include "DllBackGround/sub_DllBackGround_00002104.h"
#include "DllBackGround/Unk_DllBackGround_struct_000004F4.h"
#include "DllBackGround/Unk_DllBackGround_struct_000004F4_C.h"
#include "DllBackGround/Unk_DllBackGround_struct_000043E4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern u32 data_DllBackGround_00005000[];
extern u32 data_DllBackGround_00007454[];
extern u32 data_DllBackGround_000075C8[][3];
extern u32 data_DllBackGround_000075D4[][6];

//! DllBackGround:0x000043E4 sub_DllBackGround_000043E4
extern "C" void sub_DllBackGround_000043E4(Unk_DllBackGround_struct_000004F4 *arg0, Unk_DllBackGround_struct_000043E4 *arg1) {
    u8 temp_r0;
    u8 temp_r0_2;

    arg0->m_21c = 0;
    arg0->m_220 = 0;
    arg0->m_224 = 0;
    arg0->m_228 = 0;
    arg0->m_22c = 0;
    arg0->m_230 = 0;
    arg0->m_234 = 0;
    Unk_DllBackGround_struct_000004F4_C *ptr5 = arg0->m_c;
    sub_DllBackGround_00002104(arg0, &arg0->m_24c, 2, ptr5->m_4, arg0->m_4, 0);
    if ((arg0->m_d4 != 0) && (arg0->m_d5 == 0)) {
        Unk_DllBackGround_struct_000004F4_C *ptr4 = arg0->m_c;
        sub_DllBackGround_00002104(arg0, &arg0->m_248, 0x13, ptr4->m_4, arg0->m_4, 0);
    }
    arg0->m_17c = (u8) arg1->m_3;
    if ((arg1->m_3) != 0) {
        u32 id = data_DllBackGround_00005000[arg1->m_3];
        Unk_DllBackGround_struct_000004F4_C *ptr3 = arg0->m_c;
        sub_DllBackGround_00002104(arg0, &arg0->m_238, id, ptr3->m_4, arg0->m_4, 1);
    }
    if ((arg1->m_0) != 0) {
        u32 id = data_DllBackGround_00007454[arg1->m_0];
        Unk_DllBackGround_struct_000004F4_C *ptr2 = arg0->m_c;
        sub_DllBackGround_00002104(arg0, &arg0->m_23c, id, ptr2->m_4, arg0->m_4, 0);
    }
    temp_r0 = arg1->m_4;
    if (temp_r0 != 0) {
        u32 id = data_DllBackGround_000075C8[temp_r0][0];
        Unk_DllBackGround_struct_000004F4_C *ptr1 = arg0->m_c;
        sub_DllBackGround_00002104(arg0, &arg0->m_240, id, ptr1->m_4, arg0->m_4, 0);
    }
    temp_r0_2 = arg1->m_5;
    if (temp_r0_2 != 0) {
        
        u32 id = *(data_DllBackGround_000075D4[temp_r0_2]);
        Unk_DllBackGround_struct_000004F4_C *ptr0 = arg0->m_c;
        sub_DllBackGround_00002104(arg0, &arg0->m_244, id, ptr0->m_4, arg0->m_4, 1);
    }
    if (arg0->m_dc == 0) {
        arg0->m_da = 0U;
    } else {
        u8 flag = (arg1->m_1 != 0);
        arg0->m_da = flag;
        if (flag != 0) {
            arg0->m_250 = 1;
            arg0->m_254 = 0;
        }
    }
    arg0->m_13c = 0;
    arg0->m_140 = 0;
    arg0->m_141 = 0;
    arg0->m_150 = 0;
    arg0->m_154 = 0;
    arg0->m_158 = 0;
    arg0->m_164 = 0;
    arg0->m_170 = 0;
    arg0->m_168 = 0;
    arg0->m_174 = 0;
    arg0->m_16c = 0;
    arg0->m_178 = 0;
}
