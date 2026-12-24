//@flags: O2
//! 0x0039BF20 _ZN24Unk_main_vtable_005DE108D0Ev
#include "Unk_StructorLayouts.h"
Unk_main_vtable_005DE108::~Unk_main_vtable_005DE108() {
    if (m_4 != 0) {
        Unk_main_vtable_005DE108_Owned::Destroy(m_4);
        m_4 = 0;
    }
}
