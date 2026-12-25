//! 0x003B3C04 sub_main_003B3C04
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "Unk_main_vtable_005DE8D4_Child_4.h"
#include "Unk_main_vtable_005DE8D4_Child_8.h"
#include "main/sub_main_003B3C04.h"
#include "proto/sub_main_0015EBE0.h"
#include "proto/sub_main_00168DCC.h"

static inline void reset(Unk_main_vtable_005DE8D4_Child *c) { c->m_c = 0; c->m_d = 0; sub_main_00168DCC(c); }

extern "C" void sub_main_003B3C04(Unk_main_vtable_005DE8D4_Child *child) {
    Unk_main_vtable_005DE8D4_Child_8 *core = child->m_8;
    if (core != 0) {
        sub_main_0015EBE0(core, sizeof(Unk_main_vtable_005DE8D4_Record));
    }
    Unk_main_vtable_005DE8D4_Child_4 *calc = child->m_4;
    if (calc != 0) {
        sub_main_0015EBE0(calc, 0x1C);
    }
    reset(child);
}
