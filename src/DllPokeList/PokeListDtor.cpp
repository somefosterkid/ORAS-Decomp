//@flags: fpreg
#include "DllPokeList/Unk_DllPokeListVtable_00012994.h"

void f_DllPokeList_00000D70(Unk_DllPokeListVtable_00012994 *self);
void sub_00347608(Unk_DllPokeListVtable_00012994_Poly *p);
void sub_00347454(Unk_DllPokeListVtable_00012994_Poly *p);

//! DllPokeList:0x00008FA0 Unk_DllPokeListVtable_00012994::~Unk_DllPokeListVtable_00012994@D1
Unk_DllPokeListVtable_00012994::~Unk_DllPokeListVtable_00012994() {
    f_DllPokeList_00000D70(this);
    sub_00347608(m_e4);
    sub_00347454(m_e4);
    if (m_e4) {
        m_e4->vf1();
    }
    if (m_e0) {
        m_e0->vf1();
    }
    if (m_dc) {
        m_dc->vf1();
    }
    for (u8 i = 0; i < 4; i++) {
        if (m_2c[i]) {
            m_2c[i]->vf1();
        }
    }
}
