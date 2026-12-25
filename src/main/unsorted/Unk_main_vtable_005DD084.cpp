//@flags: fpreg
#include "Unk_main_vtable_005DD084.h"

//! 0x00349000 Unk_main_vtable_005DD084D1Ev
//! 0x00348FBC _ZN24Unk_main_vtable_005DD084D0Ev
Unk_main_vtable_005DD084::~Unk_main_vtable_005DD084() {
    if (m_owned) {
        delete m_owned;
        m_owned = 0;
    }
}
