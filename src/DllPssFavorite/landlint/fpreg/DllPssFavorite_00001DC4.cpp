//@flags: fpreg
//! DllPssFavorite:0x00001DC4 _ZN34Unk_DllPssFavorite_vtable_00003394D1Ev
#include "DllPssFavorite/Unk_DllPssFavorite_vtable_00003394.h"
#include <new>
Unk_DllPssFavorite_vtable_00003394::~Unk_DllPssFavorite_vtable_00003394() {
    Unk_DllPssFavorite_ClearList(&m_1640);
    if (m_14 != 0) {
        ::operator delete(sub_DllPssFavorite_000003F0(m_14));
        m_14 = 0;
    }
    for (u32 i = 0; i < 8; i++) {
        Unk_DllPssFavorite_Part *&part = m_1610[i];
        if (part != 0) {
            part->Destroy();
            part = 0;
        }
    }
}
