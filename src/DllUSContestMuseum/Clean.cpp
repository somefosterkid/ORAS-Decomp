#include "DllUSContestMuseum/ContestMuseum.h"
void f_DllUSContestMuseum_00000180(void*, u32, u32);
void f_DllUSContestMuseum_00000188(void*);
void f_DllUSContestMuseum_00000190(void*, u32);
//! DllUSContestMuseum:0x00000254 Unk_DllUSContestMuseum_vtable_000010A47CleanupEv
void Unk_DllUSContestMuseum_vtable_000010A4::Cleanup() {
    for (u32 i = 0; i < 15; i++) {
        CleanupSlot(i);
    }
    f_DllUSContestMuseum_00000190(m_owned, 0x5b);
}
void Unk_DllUSContestMuseum_vtable_000010A4::CleanupSlot(u32 i) {
        Unk_DllUSContestMuseum_Slot* s = m_slots[i];
        if (s->m_18) {
            if (s->m_14) f_DllUSContestMuseum_00000180(s->m_14, s->m_10, 0);
            s = m_slots[i];
            if (s) {
                s->m_0c->Finalize();
                if (m_slots[i]->m_0c) {
                    delete m_slots[i]->m_0c;
                    m_slots[i]->m_0c = 0;
                }
            }
            if (m_slots[i]->m_04) {
                f_DllUSContestMuseum_00000188(m_slots[i]->m_04);
                m_slots[i]->m_04 = 0;
            }
        }
}
