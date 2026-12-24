//! 0x003DBAA0 sub_main_003DBAA0
#include "types.h"
#include "main/Unk_main_struct_003DBAA0.h"
#include "main/Unk_main_struct_003DBAA0_10.h"

#include "Unk_GroupLists_004416FC.h"
#include "DllBattle/Unk_DllBattle_ActOrder_00026F4C.h"

extern "C" void sub_main_003DBAA0(Unk_main_struct_003DBAA0 *arg0, u32 arg1, s32 arg2, s8 arg3, f32 uninit_s16, f32 uninit_s17) {
    Unk_main_struct_003DBAA0_10 *temp_r0;

    if ((u32) arg0->m_4 <= arg1) {
        sub_00126174(0, 0, 0);
    }
    if ((u32) arg0->m_4 > arg1) {
        temp_r0 = &arg0->m_10[arg1];
        if (temp_r0->m_24 != 1) {
            sub_0014EA9C(0, 0, 0);
            return;
        }
        temp_r0->m_28 = arg2;
        temp_r0->m_2c = (s16) (s32) (uninit_s16 * 0.055555556f);
        {
            s8 *at_2 = &temp_r0->m_2f;
            *at_2 = arg3;
        }
        temp_r0->m_2e = (s8) (s32) (uninit_s17 * 0.055555556f);
    }
}
