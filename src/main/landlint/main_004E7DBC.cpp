//! 0x004E7DBC sub_main_004E7DBC
#include "types.h"
#include "Unk_ActorState.h"
#include "main/Unk_sub_main_004E7DBC_temp_r0.h"
#include "main/Unk_sub_main_004E7DBC_temp_r0_2.h"
#include "main/Unk_sub_main_004E7DBC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_main_004E7DBC(Unk_sub_main_004E7DBC_Arg0 *arg0) {
    Unk_sub_main_004E7DBC_temp_r0 *temp_r0;
    Unk_sub_main_004E7DBC_temp_r0_2 *temp_r0_2;

    temp_r0_2 = arg0->m_8c;
    if ((temp_r0_2 == 0) || (temp_r0_2->m_18 != 6)) {
        sub_00126174(0, 0, 0);
    }
    temp_r0 = arg0->m_1c;
    if (temp_r0 != 0) {
        return temp_r0->m_4a - 2;
    }
    sub_00126174(0, 0, 0);
    return -1;
}
