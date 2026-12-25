#include "Unk_main_vtable_005DDCA0.h"
#include "Unk_main_vtable_005DD9BC_Owner.h"

//! 0x00382C10 Unk_main_vtable_005DDCA0D0Ev
//! 0x00382C5C Unk_main_vtable_005DDCA0D1Ev
Unk_main_vtable_005DDCA0::~Unk_main_vtable_005DDCA0() {}

// 0x00382B08 v5: same C++ but registers differ (this/a/b/c/d allocation), unmatched
int Unk_main_vtable_005DDCA0::v5(void *a, void *b, Unk_main_vtable_005DD9BC_Owner *c, const char *d) {
    int index;
    if (c->m_holder) {
        Unk_ResTable *table = &c->m_holder->m_data->m_table78;
        index = sub_004B9FBC(&table->m_dict, d, sub_002FF220(d));
        if (index == 0xFFFF) {
            index = -1;
        }
    } else {
        index = -1;
    }
    return v6(a, b, c, index);
}

//! 0x00382B80 _ZN24Unk_main_vtable_005DDCA02v6EPvS0_P30Unk_main_vtable_005DD9BC_Owneri
int Unk_main_vtable_005DDCA0::v6(void *a, void *b, Unk_main_vtable_005DD9BC_Owner *c, int d) {
    m_8 = d;
    if (d >= 0 && c->m_holder) {
        m_c = c->m_holder->m_data->m_table78.m_items[d];
    } else {
        m_c = 0;
    }
    return 1;
}
