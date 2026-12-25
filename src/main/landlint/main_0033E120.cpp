//! 0x0033E120 sub_main_0033E120
#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "nw_ut_LinkIter.h"

extern "C" void sub_main_0033E120(Unk_main_vtable_005DCCE8* view)
{
    if (view->m_68 != 0) {
        view->vf9();
        if (view->m_44.m_count != 0) {
            for (Unk_main_vtable_005DCC40_Link* n = view->m_44.m_end.m_next;
                 nw::ut::LinkIter<Unk_main_vtable_005DCC40_Link>(n) != nw::ut::LinkIter<Unk_main_vtable_005DCC40_Link>(&view->m_44.m_end); n = n->m_next) {
                static_cast<Unk_main_vtable_005DCC40_Child*>(n)->m_owner->vf9();
            }
        }
    }
}
