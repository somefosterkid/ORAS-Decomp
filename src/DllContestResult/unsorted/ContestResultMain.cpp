//@flags: fpreg
#include "DllContestResult/Unk_DllContestResultVtable_0000455C.h"

//! DllContestResult:0x0000110C Unk_DllContestResultVtable_0000455C::vf77
void Unk_DllContestResultVtable_0000455C::vf77()
{
    for (u32 i = 0; (int)i < m_count; i++) {
        float pos[3];
        int offset;
        GetSlotPosition(i & 0xff, pos, &offset);
        m_actors[i]->SetPosition(pos);
        m_actors[i]->SetScale(0.0f, 0.0f, 0.0f);
        m_actors[i]->SetRotation((float)offset);
        if (m_actors2[i]) {
            pos[1] = -1.0f;
            m_actors2[i]->SetPosition(pos);
            m_actors2[i]->SetRotation((float)(offset + 0xb4));
        }
    }
}

// 0x1024 GetSlotPosition (static Vec3[3] table, inline ctors) and 0x1204 vf85 (r3/r2 only) left unmatched.
