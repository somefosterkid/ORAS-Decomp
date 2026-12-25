//! DllSequence:0x0000F7F0 sub_DllSequence_0000F7F0
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018E54.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "Unk_main_vtable_005DED90.h"
#include "DllSequence/sub_DllSequence_00000810.h"
#include "DllSequence/sub_DllSequence_00000820.h"
#include "DllSequence/sub_DllSequence_000007F8.h"

extern "C" void sub_DllSequence_0000F7F0(Unk_DllSequence_vtable_00018E54 *self)
{
    if (self->m_38 == 0) {
        sub_DllSequence_00000810(static_cast<Unk_main_vtable_005E0EF0 *>(self->m_40));
        Unk_main_vtable_005DED90 *motion;
        if ((self->m_2c == 3) && (motion = static_cast<Unk_main_vtable_005E0EF0 *>(self->m_40)->m_20, motion != 0)) {
            motion->m_140 = motion->m_140 | 0x10;
        }
        if (self->m_34 == 0xffffffff) {
            self->m_34 = self->m_c->m_20;
        }
        sub_DllSequence_00000820(static_cast<Unk_main_vtable_005E0EF0 *>(self->m_40), self->m_c->m_handle, self->m_c->m_24, self->m_34, 0xffffffff, 0);
        const int k1 = 1;
        {
            Unk_SeqSlot *slots = self->m_10;
            slots[self->m_18].m_c = static_cast<Unk_SeqSlotObj *>(self->m_40);
        }
        const s32 &k = 1;
        sub_DllSequence_000007F8(static_cast<Unk_main_vtable_005E0EF0 *>(self->m_40), k1, k);
        return;
    }
    return;
}
