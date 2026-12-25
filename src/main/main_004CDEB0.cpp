//! 0x004CDEB0 sub_main_004CDEB0
#include "types.h"
#include "main/Unk_main_004CD914.h"
extern "C" u32 sub_main_004CDEB0(const Unk_main_004CDEB0 *self, int index, int slot) {
    const Unk_main_004CDEB0_Entry *entry = &self->m_28->m_34[index];  // needed for the match
    return entry->m_1c[slot];
}
