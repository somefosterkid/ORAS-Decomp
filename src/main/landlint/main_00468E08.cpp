//! 0x00468E08 sub_main_00468E08
#include "types.h"
#include "main/sub_main_00128E4C.h"
#include "proto/sub_main_0012BAFC.h"
#include "proto/sub_main_0011C844.h"
#include "proto/sub_main_0011CA10.h"
#include "main/Unk_sub_main_00468E08_Arg0.h"
#include "main/Unk_sub_main_00468E08_var_r4_0.h"
#include "main/Unk_sub_main_00468E08_var_r4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 **sub_main_0011CA2C(...);
extern "C" s32 sub_main_0013FA78(...);






extern "C" void sub_main_00468E08(Unk_sub_main_00468E08_Arg0 *arg0, Unk_main_Heap *arg1) {
    Unk_main_0012F9EC *temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    Unk_sub_main_00468E08_var_r4 *var_r4;

    temp_r0 = arg0->m_0;
    if (temp_r0 != 0) {
        sub_main_0011C844(temp_r0, arg1, 0xDF, 0);
        return;
    }
    temp_r0_2 = sub_main_0013FA78(0x78, arg1, 1);
    if (temp_r0_2 == 0) {
        var_r4 = 0;
    } else {
        var_r4 = (Unk_sub_main_00468E08_var_r4 *)sub_main_0011CA2C(temp_r0_2, arg1, 0xDF, 1);
    }
    temp_r0_3 = sub_main_0012BAFC(arg1, sub_main_0011CA10(var_r4, 0));
    arg0->m_4 = temp_r0_3;
    sub_main_00128E4C(var_r4, 0, temp_r0_3);
    if (var_r4 != 0) {
        var_r4->m_0->m_4((u8 **)var_r4);
    }
}
