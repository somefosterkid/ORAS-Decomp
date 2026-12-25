//! DllSequence:0x00014198 sub_DllSequence_00014198
#include "types.h"
#include "nw_ut_LinkIter.h"
#include "DllSequence/Unk_DllSequence_Player_00013EE0.h"

extern "C" s32 sub_DllSequence_00000C78(void);
extern "C" void sub_DllSequence_000008D8(void);
extern "C" void sub_DllSequence_00000CC8(void *p);
extern "C" void sub_DllSequence_00000CD0(void *p);

extern "C" s32 sub_DllSequence_00014198(Unk_DllSequence_Player_00013EE0 *self)
{
    if (sub_DllSequence_00000C78() != 0) {
        sub_DllSequence_000008D8();
    }
    if (self->m_c->m_268 != 0) {
        sub_DllSequence_00000CC8(self->m_c->m_268);
    }
    if (self->m_c->m_40 != 0) {
        sub_DllSequence_00000CD0(self->m_c->m_40);
    }
    const Unk_DllSequence_State_00013EE0 &state = self->m_1800;  // needed for the match
    if (!state.m_24) {
        self->m_1800.m_24 = 1;
        return 0;
    } else {
        s32 done = 1;
        typedef nw::ut::LinkIter<Unk_DllSequence_Link_00013EE0> Iter;
        for (Iter it(self->m_20.m_next); it != Iter(&self->m_20); it = Iter(it.Get()->m_next)) {
            if (!static_cast<Unk_DllSequence_Item_00013EE0 &>(*it.Get()).vf10()) {
                done = 0;
            } else {
                static_cast<Unk_DllSequence_Item_00013EE0 &>(*it.Get()).Start();
            }
        }
        return done;
    }
}
