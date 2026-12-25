//! DllField:0x00097AEC sub_DllField_00097AEC
#include "types.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00004878.h"
#include "DllField/Unk_DllField_Batch_g6t5024.h"

extern "C" s32 sub_DllField_00097AEC(int unused_g6, Unk_DllField_Args_00097AEC *args) {
    u16 value;
    u16 value2;
    u16 value3;
    u16 id;
    Unk_main_Entry_004E436C *entry;

    value2 = (u16) args->m_c;
    id = (u16) args->m_4;
    value = (u16) args->m_8;
    value3 = (u16) args->m_10;
    entry = sub_DllField_00004878(sub_DllField_00001048()->m_10, id);
    if (entry == 0) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (entry->m_c == 0x7D0) {
        entry->m_c = value;
        entry->m_e = value2;
        entry->m_10 = value3;
        return 1;
    }
    if (entry->m_12 == 0x7D0) {
        entry->m_12 = value;
        entry->m_14 = value2;
        entry->m_16 = value3;
        return 1;
    }
    if (entry->m_18 != 0x7D0) {
        return 0;
    }
    entry->m_18 = value;
    entry->m_1a = value2;
    entry->m_1c = value3;
    return 1;
}
