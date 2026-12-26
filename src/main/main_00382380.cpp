//! main:0x00382380 sub_main_00382380
#include "types.h"
#include "main/Unk_sub_main_00382380_Arg0.h"
#include "Unk_main_vtable_005E1318_13C_8_0.h"
#include "main/sub_main_00380024.h"

extern "C" void sub_main_00382380(Unk_sub_main_00382380_Arg0 *value) {
    f32 count;
    f32 value2;
    f32 value3;
    s32 value4;
    s32 index;
    Unk_main_vtable_005E1318_13C_8_0 *entry;
    Unk_main_vtable_005E1318_13C_8_0_1C *object;

    index = 0;
    if (value->m_4 > 0) {
        do {
            entry = value->m_8[index];
            if ((entry != 0) && (object = entry->m_1c, (object != 0))) {
                s32 h0_0 = 0;
                count = entry->m_34;
                value2 = entry->m_38;
                value4 = ((object->m_c->m_4 & 1) != h0_0);
                value3 = entry->m_28 + entry->m_30;
                if (value4 != 0) {
                    if (value3 >= value2) {
                        do {
                            value3 -= value2;
                        } while (value3 >= value2);
                    }
                    if (value3 < count) {
                        do {
                            value3 += count;
                        } while (value3 < count);
                    }
                } else {
                    if (value3 > value2) {
                        value3 = value2;
                    }
                    if (value3 < count) {
                        value3 = count;
                    }
                }
                entry->m_28 = value3;
                sub_main_00380024(entry);
            }
            index += 1;
        } while (value->m_4 > index);
    }
}
