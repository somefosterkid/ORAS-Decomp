//@flags: fpreg
#include "Unk_main_vtable_005DBEA4.h"
#include "nw_ut_LinkIter.h"

static __forceinline void Free(void* a, Unk_main_005DBEA4_Node* n) {
    sub_00165F10(a, n);
    if (n) sub_00166864(n);
}
//! 0x003235A4 _ZN24Unk_main_vtable_005DBEA4D1Ev
Unk_main_vtable_005DBEA4::~Unk_main_vtable_005DBEA4() {
    typedef nw::ut::LinkIter<Unk_main_005DBEA4_Node> Iter;
    for (Iter it(m_10.m_next); it != Iter(&m_10);) {
        Unk_main_005DBEA4_Node* cur = it.Get();
        it = Iter(cur->m_next);
        Free(&m_c, cur);
    }
}
