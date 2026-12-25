//! 0x00398E5C sub_main_00398E5C
#include "types.h"
#include "Unk_main_00398E5C.h"

//! 0x00398E5C sub_main_00398E5C
extern "C" void sub_main_00398E5C(Unk_main_00398E5C *self, s32 slot, s32 index, s32 mode) {
    Unk_main_00398E5C_Slot** p_slots23 ;
    p_slots23 = &self->m_slots;
    Unk_main_00398E5C_Slot *slots = (*p_slots23);
    s32 index_t77 = index;
    s32 index_t77_t3 = index_t77;
    slots[slot].m_entries[index_t77_t3].m_mode = mode;
    slots[slot].m_entries[index].m_b1 = 1;
}
