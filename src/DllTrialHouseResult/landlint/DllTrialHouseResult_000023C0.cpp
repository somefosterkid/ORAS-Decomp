//! DllTrialHouseResult:0x000023C0 sub_DllTrialHouseResult_000023C0
#include "types.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResultVtable_000033A0.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00001ABC.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00000460.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00000468.h"
extern "C" s32 sub_DllTrialHouseResult_000023C0(Unk_DllTrialHouseResultVtable_000033A0 *arg0) {
    s32 temp_r0_2;
    Unk_DllTrialHouseResult_Holder *temp_r5;
    Unk_DllTrialHouseResult_Window *temp_r4;
    Unk_DllTrialHouseResult_Record *temp_r4_2;
    temp_r4 = arg0->m_window24;
    temp_r5 = temp_r4->m_holder2C;
    { s32 rc = (temp_r4->*data_DllTrialHouseResult_000031A4[temp_r4->m_14])();
    temp_r0_2 = rc; }
    temp_r4->m_14 = temp_r0_2;
    if (temp_r0_2 == 9) {
        return 1;
    }
    if (temp_r5 != 0) {
        temp_r4_2 = temp_r5->m_record;
        if (temp_r4_2->m_flag8 != 1) {
            sub_DllTrialHouseResult_00001ABC(temp_r4_2);
            sub_DllTrialHouseResult_00000460(temp_r4_2->m_target4);
            sub_DllTrialHouseResult_00000468(temp_r4_2->m_objC);
        }
    }
    return 0;
}
