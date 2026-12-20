//! DllBattle:0x000CDBCC sub_DllBattle_000CDBCC
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000CDBCC_temp_r0_2.h"
#include "DllBattle/Unk_sub_DllBattle_000CDBCC_temp_r0_3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllBattle_0004F314.h"
#include "DllBattle/sub_DllBattle_0004F9EC.h"
extern "C" s32 sub_DllBattle_00050884(void *, int, s8);
#include "proto/sub_DllBattle_00051230.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"








extern "C" void sub_DllBattle_000CDBCC(s32 arg_q0, void * arg1, s8 arg2) {
    u8 *temp_r7;
    u8 temp_r0;
    Unk_sub_DllBattle_000CDBCC_temp_r0_2 *temp_r0_2;
    Unk_sub_DllBattle_000CDBCC_temp_r0_3 *temp_r0_3;

    if (sub_DllBattle_00071668(2) == arg2) {
        temp_r7 = (u8 *)(sub_DllBattle_00058C4C(arg1, arg2));
        temp_r0 = sub_DllBattle_00071668(0x3A);
        if (sub_DllBattle_0004F9EC(temp_r0) != 0) {
            sub_DllBattle_00050884(arg1, 1, arg2);
            temp_r0_2 = (Unk_sub_DllBattle_000CDBCC_temp_r0_2 *)sub_DllBattle_0006FCC0(arg1, 6, arg2);
            temp_r0_2->m_6 = arg2;
            temp_r0_2->m_4 = sub_DllBattle_00051230(temp_r7, 8);
            sub_DllBattle_0006D88C(arg1, (u8 *)temp_r0_2);
            sub_DllBattle_00050884(arg1, 2, arg2);
            return;
        }
        if (sub_DllBattle_0004F314(temp_r0) != 0) {
            temp_r0_3 = (Unk_sub_DllBattle_000CDBCC_temp_r0_3 *)sub_DllBattle_0006FCC0(arg1, 4, arg2);
            temp_r0_3->m_6 = arg2;
            temp_r0_3->m_0 = (s32) (temp_r0_3->m_0 | 0x800000);
            temp_r0_3->m_4 = sub_DllBattle_00051230(temp_r7, 8);
            sub_DllBattle_0006D88C(arg1, (u8 *)temp_r0_3);
        }
    }
}
