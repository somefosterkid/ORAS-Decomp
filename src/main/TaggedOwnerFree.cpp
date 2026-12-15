#include "Unk_TaggedOwner34.h"
#include "Unk_main_TaggedBase.h"

//! 0x0011BDC8 _ZN17Unk_TaggedOwner348FreeSlotEv
void Unk_TaggedOwner34::FreeSlot()
{
    if (m_39 != 0 && m_04 != 0) {
        Unk_TaggedSlot* s = m_34;
        u8 z = 0;
        u32 v = s->m_04;
        if ((v & ~1u) != 0) {
            if (v & 1)
                sub_00146078(v);
            sub_0012403C(s->m_04 & ~1u);
            s->m_04 = z;
        }
        m_04 = z;
    }
}
