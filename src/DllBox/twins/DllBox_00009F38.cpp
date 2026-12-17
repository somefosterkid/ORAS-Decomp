//! DllBox:0x00009F38 sub_DllBox_00009F38
// twin of DllBox:0x00014610 sub_DllBox_00014610 (tools/g6/twinxfer.py, distance 2)
//@flags: fpreg
#include "types.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/Unk_sub_DllBox_00014610_arg0_s4.h"
#include "DllBox/Unk_sub_DllBox_00014610_temp_r5.h"
#include "DllBox/Unk_sub_DllBox_00014610_temp_r6.h"
#include "DllBox/Unk_sub_DllBox_00014610_Arg0.h"
extern "C" s32 sub_DllBox_000001B8(void *a0, s32 a1, s32 a2, s32 a3);
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern s32 data_DllBox_000204F8;
extern s32 data_DllBox_000208D0;

extern "C" s32 sub_DllBox_00009F38(Unk_sub_DllBox_00014610_Arg0 *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    Unk_sub_DllBox_00014610_temp_r6 *temp_r6;
    Unk_sub_DllBox_00014610_temp_r5 *temp_r5;
    Unk_sub_DllBox_00014610_temp_r5 *temp_r5_2;

    Unk_sub_DllBox_00014610_arg0_s4 *arg0_s4 = &arg0->m_4;
    var_r4 = 0;
    temp_r6 = arg0->m_50;
    temp_r5 = temp_r6->m_0;
    do {
        sub_DllBox_000001B8(temp_r5->m_4, 2, *(s32 *)((u8 *)&data_DllBox_000204F8 + (var_r4 * 0xC)), 0);
        var_r4 += 1;
    } while (var_r4 < 6);
    temp_r5_2 = temp_r6->m_0;
    var_r4_2 = 0;
    do {
        sub_DllBox_000001B8(temp_r5_2->m_4, 2, *(s32 *)((u8 *)&data_DllBox_000208D0 + (var_r4_2 * 8)), 0);
        var_r4_2 += 1;
    } while (var_r4_2 < 3);
    return arg0_s4->m_3c;
}