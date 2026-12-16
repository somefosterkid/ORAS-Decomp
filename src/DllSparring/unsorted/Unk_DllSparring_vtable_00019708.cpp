#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019708.h"

//! DllSparring:0x000167C4 Unk_DllSparring_vtable_00019708::~Unk_DllSparring_vtable_00019708@D1
Unk_DllSparring_vtable_00019708::~Unk_DllSparring_vtable_00019708() {
    if (m_owned0C) {
        delete m_owned0C;
        m_owned0C = 0;
    }
    if (m_a4) {
        delete m_a4;
        m_a4 = 0;
    }
}
