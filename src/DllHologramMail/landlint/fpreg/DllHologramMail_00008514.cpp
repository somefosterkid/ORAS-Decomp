//@flags: fpreg
//! DllHologramMail:0x00008514 sub_DllHologramMail_00008514
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Teardown8514.h"
extern "C" void sub_DllHologramMail_000006C0(void *);
static __forceinline void Release(Unk_DllHologramMail_Holder8514 *h, u32 v)
{
    h->m_target->m_90 = v;
    for (s32 i = 0; i < 5; i++) {
        if (h->m_table->m_slots[i].m_obj != 0) {
            h->m_table->m_slots[i].m_obj->vf1();
            h->m_table->m_slots[i].m_obj = 0;
        }
    }
}
extern "C" void sub_DllHologramMail_00008514(Unk_DllHologramMail_Owner8514 *self)
{
    Unk_DllHologramMail_Holder8514 *h = self->m_48;
    if (h != 0) {
        Release(h, 0);
        sub_DllHologramMail_000006C0(h->m_table);
        if (self->m_48 != 0) {
            self->m_48->vf9();
            self->m_48 = 0;
        }
    }
}
