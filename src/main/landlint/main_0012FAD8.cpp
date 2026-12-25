//! 0x0012FAD8 sub_main_0012FAD8
#include "types.h"
#include "main/Unk_main_g6t4796.h"
#include "proto/sub_main_0012FAD8.h"
#include "main/sub_main_001528B4.h"
#include "main/sub_main_001528A0.h"
extern "C" int sub_main_0012FAD8(void *a0, s32 a1) {
    f32 value;
    f32 count;
    s32 value2;
    s32 result;
    Unk_main_0012FAD8_Table *table;
    Unk_main_0012FAD8_Entry *entry;
    table = ((Unk_main_0012FAD8_Obj *)a0)->m_4;
    if (table->m_ac > (u32)a1) {
        entry = &table->m_a8[a1];
        if (entry->m_0 != 0) {
            if (!((entry->m_8 == 0) || ((count = entry->m_8->m_10, value = (f32) sub_main_001528B4(entry->m_8), value2 = sub_main_001528A0(entry->m_8), result = 1, (entry->m_3 != 0)) && (!((value - 1.0f) <= count) || (value2 != 0))))) {
            } else {
                result = 0;
            }
            return result;
        }
    }
    return 1;
}
