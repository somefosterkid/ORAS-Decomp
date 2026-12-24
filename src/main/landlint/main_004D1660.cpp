//! 0x004D1660 sub_main_004D1660
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "Unk_main_vtable_005DE8D4_Child_4.h"
#include "Unk_main_vtable_005DE8D4_Child_8.h"
#include "main/sub_main_00168E3C.h"
#include "proto/sub_main_00168DCC.h"
#include "gdata/main.h"

// the record of the child: a shared empty one once its flag 4 is set
static __forceinline const Unk_main_vtable_005DE8D4_Child_4 *CurrentRecord(const Unk_main_vtable_005DE8D4_Child *child) {
    bool on = (child->m_8->m_4 & 4) >> 2;
    return !on ? child->m_4 : reinterpret_cast<const Unk_main_vtable_005DE8D4_Child_4 *>(&data_00694418);
}

extern "C" bool sub_main_004D1660(Unk_main_vtable_005DE8D4_Child *arg0) {
    if (arg0->m_4 != 0) {
        sub_main_00168E3C(arg0);
        u32 bit = CurrentRecord(arg0)->m_7_0;
        sub_main_00168DCC(arg0);
        return bit != 0;
    }
    return 0;
}
