//@flags: fpreg
//! 0x00318E50 _ZN24Unk_main_vtable_005DBCF0D1Ev
#include "types.h"
#include "Unk_main_vtable_005DBCF0.h"
typedef Unk_main_vtable_005DBCF0_Item Item;
namespace nw { namespace ut {
template <> inline AllocMoveArray<Item>::~AllocMoveArray() {
    Item *end = End();
    for (Item *it = Begin(); it < end; ++it) { m_Elements[it - m_Elements].~Item(); }
    m_End = m_Elements;
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
} }
static __forceinline void GiveBack(void *owner, Item *it, Item *end) {
    for (; it != end; ++it) {
        sub_main_00317DB0(owner, it->m_0);
    }
}
Unk_main_vtable_005DBCF0::~Unk_main_vtable_005DBCF0() {
    GiveBack(m_4, m_c.Begin(), m_c.End());
}
