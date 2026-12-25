//@flags: fpreg
//! 0x003B32AC sub_main_003B32AC
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "Unk_main_vtable_005DE8D4_Child_4.h"
#include "Unk_main_vtable_005DE8D4_Child_8.h"
#include "main/data_00694418.h"
#include "main/sub_main_00168E3C.h"
#include "proto/sub_main_00168DCC.h"

static inline void set_(Unk_main_vtable_005DE8D4_Child_4 *p, u8 v) { p->m_7_1 = v; }

extern "C" void sub_main_003B32AC(Unk_main_vtable_005DE8D4_Child *child, s32 value) {
    Unk_main_vtable_005DE8D4_Child_4 *var_r0;

    if (child->m_4 != 0) {
        sub_main_00168E3C(child);
        bool on = (child->m_8->m_4 & 4) >> 2;
        if (!on) {
            var_r0 = child->m_4;
        } else {
            var_r0 = &data_00694418;
        }
        set_(var_r0, value);
        sub_main_00168DCC(child);
    }
}
