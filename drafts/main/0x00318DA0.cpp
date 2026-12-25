//@flags: fpreg
//! 0x00318DA0 _ZN24Unk_main_vtable_005DBCF0D0Ev
#include "types.h"
#include "Unk_main_vtable_005DBCF0.h"

namespace nw { namespace ut {
template <> inline AllocMoveArray<Unk_main_vtable_005DBCF0_Item>::~AllocMoveArray() {
    Clear();
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
} }
static __forceinline void ReleaseItems(nw::ut::AllocMoveArray<Unk_main_vtable_005DBCF0_Item> &a, void *owner) {
    Unk_main_vtable_005DBCF0_Item *end = a.End();
    for (Unk_main_vtable_005DBCF0_Item *it = a.Begin(); it != end; ++it) {
        sub_main_00317DB0(owner, it->m_0);
    }
}
Unk_main_vtable_005DBCF0::~Unk_main_vtable_005DBCF0()
{
    ReleaseItems(m_c, m_4);
}
