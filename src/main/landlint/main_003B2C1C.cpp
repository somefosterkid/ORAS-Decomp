//! 0x003B2C1C sub_main_003B2C1C
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "Unk_main_vtable_005DE8D4_Child_4.h"
#include "Unk_main_vtable_005DE8D4_Child_8.h"
#include "main/data_00694418.h"
#include "main/sub_main_00168E3C.h"
#include "proto/sub_main_00168DCC.h"

extern "C" void sub_main_003B2C1C(Unk_main_vtable_005DE8D4_Child *child, bool value) {
    Unk_main_vtable_005DE8D4_Child_4 *child2;

    if (child->m_4 != 0) {
        sub_main_00168E3C(child);
        bool on = (child->m_8->m_4 & 4) >> 2;
        if (!on) {
            child2 = child->m_4;
        } else {
            child2 = &data_00694418;
        }
        child2->m_7_0 = value;
        sub_main_00168DCC(child);
    }
}
