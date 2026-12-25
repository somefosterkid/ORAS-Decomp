#include "Unk_main_vtable_005DD3D4.h"
#include "Unk_main_vtable_005DD044.h"

//! 0x00355100 Unk_main_vtable_005DD3D4D1Ev
Unk_main_vtable_005DD3D4::~Unk_main_vtable_005DD3D4() {
    for (u32 i = 0; i < m_8; i++)
        Release(i);
    delete[] m_4;
}

void Unk_main_vtable_005DD3D4::Release(u32 i) {
    if (m_4[i] != 0)
        delete m_4[i];
}
