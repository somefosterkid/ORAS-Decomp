//! DllTrialHouseResult:0x000023C0 sub_DllTrialHouseResult_000023C0
#include "types.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResultVtable_000033A0.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00001ABC.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00000460.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00000468.h"
extern "C" s32 sub_DllTrialHouseResult_000023C0(Unk_DllTrialHouseResultVtable_000033A0 *object) {
    s32 value;
    Unk_DllTrialHouseResult_Holder *holder;
    Unk_DllTrialHouseResult_Window *window;
    Unk_DllTrialHouseResult_Record *record;
    window = object->m_window24;
    holder = window->m_holder2C;
    { 
    value = (window->*data_DllTrialHouseResult_000031A4[window->m_14])(); }
    window->m_14 = value;
    if (value == 9) {
        return 1;
    }
    if (holder != 0) {
        record = holder->m_record;
        if (record->m_flag8 != 1) {
            sub_DllTrialHouseResult_00001ABC(record);
            sub_DllTrialHouseResult_00000460(record->m_target4);
            sub_DllTrialHouseResult_00000468(record->m_objC);
        }
    }
    return 0;
}
