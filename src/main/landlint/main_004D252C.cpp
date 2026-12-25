//! 0x004D252C sub_main_004D252C
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "Unk_main_vtable_005DE8D4_Child_4.h"
#include "Unk_main_vtable_005DE8D4_Child_8.h"
#include "main/sub_main_00168E3C.h"
#include "proto/sub_main_00168DCC.h"
#include "main/data_00694418.h"
#include "nw_ut_Flag_g6t897.h"

extern "C" u16 sub_main_004D252C(Unk_main_vtable_005DE8D4_Child *arg0) {
    if (arg0->m_4 == 0) {
        return 0;
    }
    sub_main_00168E3C(arg0);
    const Unk_main_vtable_005DE8D4_Child_4 *record;
    if (!nw::ut::IsFlagBitOn<u32>(arg0->m_8->m_4, 4, 2)) {
        record = arg0->m_4;
    } else {
        record = &data_00694418;
    }
    u16 value = record->m_12;
    sub_main_00168DCC(arg0);
    return value;
}
