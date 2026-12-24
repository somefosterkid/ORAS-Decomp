//@flags: fpreg
//! 0x003B1088 _ZN24Unk_main_vtable_005DE85CD1Ev
#include "types.h"
#include "Unk_main_vtable_005DE85C.h"
#include "main/Unk_main_vtable_005E0EE0.h"

inline void Unk_main_vtable_005DE85C::Release(u32 i) {
    if (m_4[i] != 0)
        ::operator delete(sub_main_003B0BA4(m_4[i]));
}

Unk_main_vtable_005DE85C::~Unk_main_vtable_005DE85C() {
    for (u32 i = 0; i < m_8; i++)
        Release(i);
    delete[] m_4;
}
