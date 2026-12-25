//! 0x00398E98 sub_main_00398E98
#include "types.h"
#include "main/Unk_main_003996C0.h"
extern "C" void sub_main_00398E98(Unk_main_003996C0 *self, s32 index, s32 slot, u32 value) {
    s32 k39 = slot;  // needed for the match
    Unk_main_003996C0_Entry *f = &self->m_entries[index];
    f->m_slot[k39].m_raw = ((value << 9) & 0x600) | (((u32) (f->m_slot[k39].m_raw)) & ~0x600) | 2;
}
