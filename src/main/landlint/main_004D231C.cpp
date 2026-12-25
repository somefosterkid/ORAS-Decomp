//! 0x004D231C sub_main_004D231C
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "Unk_main_vtable_005DE8D4_Child_4.h"
#include "Unk_main_vtable_005DE8D4_Child_8.h"
#include "main/sub_main_00168E3C.h"
#include "proto/sub_main_00168DCC.h"
#include "main/data_00694418.h"
#include "nw_ut_Flag_g6t897.h"

extern "C" u16 sub_main_004D231C(Unk_main_vtable_005DE8D4_Child *child) {
    if (child->m_4 == 0) {
        return 0;
    }
    sub_main_00168E3C(child);
    const Unk_main_vtable_005DE8D4_Child_4 *record;
    if (!nw::ut::IsFlagBitOn<u32>(child->m_8->m_4, 4, 2)) {
        record = child->m_4;
    } else {
        record = &data_00694418;
    }
    u16 value = record->m_10;
    sub_main_00168DCC(child);
    return value;
}
