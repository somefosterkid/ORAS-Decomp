#include "Unk_Entries38.h"

u32 sub_0014EA9C(u32, u32, u32);

//! 0x00409278 _ZN13Unk_Entries3812SetFlagStateEjb
void Unk_Entries38::SetFlagState(u32 i, bool on) {
    if (i >= 5) {
        sub_0014EA9C(0, 0, 0);
    } else {
        Entry* e = m_entry + i;
        u32 st = on ? 4 : 5;
        e->m_state = st;
    }
}

// 0x004094F0: game does v+1 before the range test; armcc folds it (not matched).
void Unk_Entries38::SetState(u32 i, u32 v) {
    u32 s = v + 1;
    if (i >= 5 || v >= 3) {
        sub_0014EA9C(0, 0, 0);
    } else {
        Entry* e = m_entry + i;
        e->m_state = s;
    }
}

//! 0x00409524 _ZN13Unk_Entries3810ClearStateEj
void Unk_Entries38::ClearState(u32 i) {
    if (i >= 5) {
        sub_0014EA9C(0, 0, 0);
    } else {
        Entry* e = m_entry + i;
        u32 z = 0;
        e->m_state = z;
    }
}
