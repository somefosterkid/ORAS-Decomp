//@flags: fpreg
#include "DllPokeList/Unk_DllPokeListVtable_00012994.h"

void f_DllPokeList_00000D70(Unk_DllPokeListVtable_00012994 *self);
void sub_00347608(Unk_main_vtable_005DD054 *p);
void sub_00347454(Unk_main_vtable_005DD054 *p);

//! DllPokeList:0x00008FA0 Unk_DllPokeListVtable_00012994::~Unk_DllPokeListVtable_00012994@D1
Unk_DllPokeListVtable_00012994::~Unk_DllPokeListVtable_00012994() {
    f_DllPokeList_00000D70(this);
    sub_00347608(m_e4);
    sub_00347454(m_e4);
    if (m_e4) {
        delete m_e4;
    }
    if (m_e0) {
        delete m_e0;
    }
    if (m_dc) {
        delete m_dc;
    }
    for (u8 i = 0; i < 4; i++) {
        if (m_2c[i]) {
            delete m_2c[i];
        }
    }
}
