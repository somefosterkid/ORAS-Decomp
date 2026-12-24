//@flags: fpreg
//! DllPssFavorite:0x00001D24 _ZN34Unk_DllPssFavorite_vtable_00003394D0Ev
#include "DllPssFavorite/Unk_DllPssFavorite_vtable_00003394.h"

Unk_DllPssFavorite_vtable_00003394::~Unk_DllPssFavorite_vtable_00003394()
{
    Unk_DllPssFavorite_ClearList(&m_1640);
    if (m_14) {
        operator delete(sub_DllPssFavorite_000003F0(m_14));
        m_14 = 0;
    }
    for (u32 i = 0; i < 8; i++) {
        Unk_DllPssFavorite_Part *&p = m_1610[i];
        if (p) {
            p->Destroy();
            p = 0;
        }
    }
}
