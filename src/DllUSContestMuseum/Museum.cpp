#include "DllUSContestMuseum/ContestMuseum.h"

// NOT MATCHING: 5 words differ, only the register of this vs the element address (6 variants tried).
//! DllUSContestMuseum:0x00000868 Unk_DllUSContestMuseum_vtable_000010A4D1Ev
Unk_DllUSContestMuseum_vtable_000010A4::~Unk_DllUSContestMuseum_vtable_000010A4() {
    if (m_owned) { delete m_owned; m_owned = 0; }
    Unk_DllUSContestMuseum_Slot** p = m_slots;
    for (u32 i = 0; i < 15; i++) {
        if (p[i]) { delete p[i]; p[i] = 0; }
    }
}
