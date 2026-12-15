//@flags: fpreg
#include "Unk_main_vtable_005D47E0.h"

// frees the block it owns
//! 0x001EA158 Unk_main_vtable_005D47E0D1Ev
//! 0x001EA114 Unk_main_vtable_005D47E0D0Ev
Unk_main_vtable_005D47E0::~Unk_main_vtable_005D47E0() {
    if (m_c == 1 && m_8 != 0) {
        delete m_8;
        m_8 = 0;
    }
}
