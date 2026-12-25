//! DllSequence:0x00013E44 sub_DllSequence_00013E44
#include "types.h"
#include "nw_ut_LinkIter.h"
#include "DllSequence/Unk_DllSequence_Player_00013EE0.h"

typedef nw::ut::LinkIter<Unk_DllSequence_Link_00013EE0> Iter;

extern "C" void sub_DllSequence_00013E44(Unk_DllSequence_Player_00013EE0 *self)
{
    Unk_DllSequence_List_00013E44 &list = self->m_c->m_14c;  // needed for the match
    for (Iter it(list.Begin()); it != Iter(list.End()); it = Iter(it.Get()->m_next)) {
        if (static_cast<Unk_DllSequence_Entry_00013E44 &>(*it.Get()).m_0 != 0) {
            static_cast<Unk_DllSequence_Entry_00013E44 &>(*it.Get()).m_4->vf54(static_cast<Unk_DllSequence_Entry_00013E44 &>(*it.Get()).m_0);
        } else {
            static_cast<Unk_DllSequence_Entry_00013E44 &>(*it.Get()).m_4->vf54(0);
        }
    }
}
