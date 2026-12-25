//! 0x00465908 sub_main_00465908
#include "types.h"
#include "main/Unk_main_004651.h"

extern "C" void sub_main_00465908(Unk_main_PairList_00465908* self, int pair, int side, Unk_main_vtable_005DE8D4* dst, u32* out) {
    Unk_main_PairEntry_00465908* entry = &self->m_pairs[pair].m_entries[side];
    dst->Load(&entry->m_record);
    if (out != 0) *out = entry->m_4;
}
