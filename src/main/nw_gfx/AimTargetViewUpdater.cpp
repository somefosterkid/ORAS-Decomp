#include "types.h"
#include "Unk_main_vtable_005DB990.h"

//! 0x00305138 _ZN24Unk_main_vtable_005DB990D1Ev
//! 0x003050C8 _ZN24Unk_main_vtable_005DB990D0Ev
Unk_main_vtable_005DB990::~Unk_main_vtable_005DB990() {
    if (m_8 && m_c != 0) {
        m_4->Free(m_c);
    }
}
