//@flags: O2
//! 0x003B3758 sub_main_003B3758
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "Unk_main_vtable_005DE8D4_Child_4.h"
#include "Unk_main_vtable_005DE8D4_Child_8.h"
#include "main/Unk_main_004949C0.h"
#include "proto/sub_main_0011F074.h"
#include "main/sub_main_00168E3C.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_003B3758.h"

static __forceinline void Piece1(Unk_main_vtable_005DE8D4_Child *child, const Unk_main_vtable_005DE8D4_Record *calc) { sub_main_00300CDC(child->m_4, calc, 0x1C); }

extern "C" void sub_main_003B3758(Unk_main_vtable_005DE8D4_Child *child, const Unk_main_vtable_005DE8D4_Record *src) {
    const Unk_main_vtable_005DE8D4_Record *calc = src + 1;
    Unk_main_vtable_005DE8D4_Child *c = child;  // needed for the match
    if (src != 0) {
        if (child->m_8 == 0) {
            sub_main_0011F074(0, 0, 0);
        }
        sub_main_00300CDC(c->m_8, src, sizeof(Unk_main_vtable_005DE8D4_Record));
    }
    if (calc != 0) {
        if (c->m_4 == 0) {
            sub_main_0011F074(0, 0, 0);
        }
        Piece1(c, calc);
    }
    s8 *at = &c->m_d;
    *at = 0;
    c->m_c = 1;
    sub_main_00168E3C(c);
    sub_main_00168DCC(c);
}
