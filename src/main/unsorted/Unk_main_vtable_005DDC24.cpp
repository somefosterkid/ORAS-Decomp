#include "Unk_main_vtable_005DDC24.h"
#include "Unk_main_vtable_005DD9BC_Owner.h"

//! 0x00381E20 Unk_main_vtable_005DDC24D1Ev
//! 0x00381DBC Unk_main_vtable_005DDC24D0Ev
Unk_main_vtable_005DDC24::~Unk_main_vtable_005DDC24() {
    Clear(this);
    m_4 = 0;
}

// 0x00381BD0 v5: same C++ but registers differ (this/a/b/c/d allocation), unmatched
int Unk_main_vtable_005DDC24::v5(void *a, void *b, Unk_main_vtable_005DD9BC_Owner *c, const char *d) {
    int index;
    if (c->m_holder) {
        Unk_ResTable *table = &c->m_holder->m_data->m_table6C;
        index = sub_004B9FBC(&table->m_dict, d, sub_002FF220(d));
        if (index == 0xFFFF) {
            index = -1;
        }
    } else {
        index = -1;
    }
    return v6(a, b, c, index);
}
