//@flags: O2
//! 0x00384020 _ZN24Unk_main_vtable_005DDCC8D1Ev
#include "types.h"
#include "Unk_main_vtable_005DDCC8.h"
#include "Unk_Registry.h"

Unk_main_vtable_005DDCC8::~Unk_main_vtable_005DDCC8() {
    Unk_main_vtable_005DDCC8_Item *p = m_item20;
    if (p != 0) {
        p->vf0();
        p->m_pool->vf3(p);
        m_item20 = 0;
    }
    Unk_main_vtable_005DDCC8 *self = this;  // needed for the match
    sub_0037A420(data_0062F82C->m_list0, self);
}
