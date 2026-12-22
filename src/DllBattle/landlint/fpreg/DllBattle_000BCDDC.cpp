//@flags: fpreg
//! DllBattle:0x000BCDDC sub_DllBattle_000BCDDC
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000BCDDC_temp_r0_3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


class Unk_DllBattle_EventCtx;
extern "C" s32 sub_DllBattle_00050780(void);
extern "C" s32 sub_DllBattle_00058C4C(Unk_DllBattle_EventCtx *, u8);
extern "C" s32 sub_DllBattle_0006D88C(Unk_DllBattle_EventCtx *, u8 *);
extern "C" u8 *sub_DllBattle_0006FCC0(Unk_DllBattle_EventCtx *, int, s32);
extern "C" u32 sub_DllBattle_00071668(int);





extern "C" void sub_DllBattle_000BCDDC(s32 arg0, Unk_DllBattle_EventCtx *arg1, s32 arg2) {
    Unk_DllBattle_EventCtx *arg1_c = arg1;
    u32 temp_r0;
    u32 var_r4;
    u8 temp_r0_2;
    u8 temp_r0_2_c;
    Unk_sub_DllBattle_000BCDDC_temp_r0_3 *temp_r0_3;

    if (sub_DllBattle_00071668(3U) == arg2) {
        temp_r0 = sub_DllBattle_00071668(5U);
        for (var_r4 = 0; var_r4 < temp_r0; var_r4 = var_r4 + 1) {
                temp_r0_2 = (u8) sub_DllBattle_00071668((u8) (var_r4 + 6));
                temp_r0_2_c = temp_r0_2;
                sub_DllBattle_00058C4C(arg1_c, temp_r0_2_c);
                if (sub_DllBattle_00050780() != 0) {
                    temp_r0_3 = (Unk_sub_DllBattle_000BCDDC_temp_r0_3 *)sub_DllBattle_0006FCC0(arg1_c, 0xA, arg2);
                    temp_r0_3->m_4 = 0x28;
                    temp_r0_3->m_5 = temp_r0_2_c;
                    temp_r0_3->m_11 = 1;
                    sub_DllBattle_0006D88C(arg1_c, (u8 *)temp_r0_3);
                }
        }
    }
}
