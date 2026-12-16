//@flags: fpreg
#include "Unk_main_SlotList.h"

// Moves slots j+1.. down by one, advancing j to 11 (defined after use, like the game's out-of-line body).
static inline void ShiftSlotsDown(Unk_main_SlotList *self, s32 &j);

//! 0x00461F30 Unk_main_SlotList::Compact
u32 Unk_main_SlotList::Compact() {
    s32 i;
    for (i = 0; i < 11; i++) {
        if (m_slots[i] == 0) {
            s32 j = i;
            s32 from = j;
            ShiftSlotsDown(this, from);
            m_slots[11] = 0;
        }
    }
    for (u32 k = 0; k < 12; k += 2) {
        if (m_slots[k] == 0)
            return k;
        if (m_slots[k + 1] == 0)
            return k + 1;
    }
    return 12;
}

static inline void ShiftSlotsDown(Unk_main_SlotList *self, s32 &j) {
    while (j < 11) {
        self->m_slots[j] = self->m_slots[j + 1];
        j++;
    }
}
