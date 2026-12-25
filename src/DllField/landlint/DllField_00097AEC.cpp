//! DllField:0x00097AEC sub_DllField_00097AEC
#include "types.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00004878.h"
#include "DllField/Unk_DllField_Batch_g6t5024.h"

extern "C" s32 sub_DllField_00097AEC(int unused_g6, Unk_DllField_Args_00097AEC *args) {
    u16 temp_r4;
    u16 temp_r5;
    u16 temp_r6;
    u16 temp_r7;
    Unk_main_Entry_004E436C *entry;

    temp_r5 = (u16) args->m_c;
    temp_r7 = (u16) args->m_4;
    temp_r4 = (u16) args->m_8;
    temp_r6 = (u16) args->m_10;
    entry = sub_DllField_00004878(sub_DllField_00001048()->m_10, temp_r7);
    if (entry == 0) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (entry->m_c == 0x7D0) {
        entry->m_c = temp_r4;
        entry->m_e = temp_r5;
        entry->m_10 = temp_r6;
        return 1;
    }
    if (entry->m_12 == 0x7D0) {
        entry->m_12 = temp_r4;
        entry->m_14 = temp_r5;
        entry->m_16 = temp_r6;
        return 1;
    }
    if (entry->m_18 != 0x7D0) {
        return 0;
    }
    entry->m_18 = temp_r4;
    entry->m_1a = temp_r5;
    entry->m_1c = temp_r6;
    return 1;
}
