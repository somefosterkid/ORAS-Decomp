//! 0x0033DDD8 sub_main_0033DDD8
#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "nw_ut_LinkIter.h"

extern "C" void sub_main_0033DDD8(Unk_main_vtable_005DCCE8 *view, u8 value) {
    view->m_2d = value;
    u32 count = view->m_44.m_count;
    if (count != 0) {
        for (Unk_main_vtable_005DCC40_Link *n = view->m_44.m_end.m_next;
             nw::ut::LinkIter<Unk_main_vtable_005DCC40_Link>(n) != nw::ut::LinkIter<Unk_main_vtable_005DCC40_Link>(&view->m_44.m_end); n = n->m_next) {
            sub_main_0033DDD8(static_cast<Unk_main_vtable_005DCC40_Child *>(n)->m_owner, value);
        }
    }
}
