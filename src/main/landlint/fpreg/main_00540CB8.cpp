//@flags: fpreg
//! 0x00540CB8 _ZN2nw2ut14AllocMoveArrayI18SortingMaterialKeyED1Ev
#include "Unk_main_vtable_005DDCE4.h"
template <> nw::ut::AllocMoveArray<SortingMaterialKey>::~AllocMoveArray() {
    Clear();
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
