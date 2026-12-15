#include "Unk_main_vtable_005DFE00.h"

//! 0x0042D6B4 _ZN24Unk_main_vtable_005DFE00D0Ev
// D1 (0x0042D710) orders the pool loads differently: not reproduced
Unk_main_vtable_005DFE00::~Unk_main_vtable_005DFE00() {
    Unk_main_vtable_005DFE00_Global* g = &data_00617970;
    if (g->m_c != 0) {
        g->m_c--;
    } else {
        if (g->m_8) {
            delete g->m_8;
        }
        g->m_8 = 0;
    }
}
