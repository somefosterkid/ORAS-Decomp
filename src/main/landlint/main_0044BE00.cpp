//! 0x0044BE00 sub_main_0044BE00
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/Unk_main_struct_0044B774.h"
#include "main/Unk_main_struct_0044B774_4.h"
#include "main/Unk_main_struct_0044B774_4_10.h"
#include "main/Unk_main_struct_0044B774_4_10_C.h"
struct Unk_main_struct_0044B774_4_4;

extern "C" s32 sub_main_004CF174(Unk_main_struct_0044B774_4_4 *, int);
extern "C" s32 sub_main_004CF264(Unk_main_struct_0044B774_4_4 *, int);

extern "C" s32 sub_main_0044BE00(Unk_main_struct_0044B774 *arg0, u8 *arg1) {
    s32 temp_r5_2;
    s32 var_r0;
    u32 temp_r6;
    Unk_main_struct_0044B774_4 *temp_r4;
    Unk_main_struct_0044B774_4_10 *temp_r5;
    if (*arg1 != 2) {
        sub_00126174(0, 0, 0);
    }
    temp_r4 = arg0->m_4;
    temp_r5 = temp_r4->m_10;
    if ((temp_r6 = temp_r5->m_10) >= 4U) {
        sub_00126174(0, 0, 0);
    }
    Unk_main_struct_0044B774_4_10_C *val = temp_r5->m_c;
    temp_r5_2 = val[temp_r6].m_10;
    if ((sub_main_004CF174(temp_r4->m_4, (u8) temp_r5_2) <= 0) && (sub_main_004CF264(temp_r4->m_4, (u8) temp_r5_2) <= 0)) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    return var_r0 ^ 1;
}
