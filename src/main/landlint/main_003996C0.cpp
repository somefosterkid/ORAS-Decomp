//! 0x003996C0 sub_main_003996C0
#include "types.h"
#include "main/Unk_main_003996C0.h"

extern "C" void sub_main_003996C0(Unk_main_003996C0 *self, s32 i, s32 j, u32 mode)
{
  s32 j_l = j;
    Unk_main_003996C0_Entry *e = &self->m_entries[i];
    e->m_slot[j_l].m_raw = ((mode << 14) & 0x1C000) | (((u32) (e->m_slot[j_l].m_raw)) & ~0x1C000) | 4;
}
