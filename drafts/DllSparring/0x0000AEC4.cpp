//@flags: O2
//! DllSparring:0x0000AEC4 sub_DllSparring_0000AEC4
#include "types.h"
#include "DllSparring/Unk_SparringRoster.h"
static inline s32 Count(const Unk_SparringTable *self) { return self->m_count; }
extern "C" bool sub_DllSparring_0000AEC4(Unk_SparringTable *self, u32 key, u32 sub)
{
    s32 i;
    bool r = false;
    for (i = 0; i < Count(self); i++) {
        if (self->m_entries[i].m_obj != 0 && self->m_entries[i].m_active == 1 && self->m_entries[i].m_key == key && self->m_entries[i].m_sub == sub) { r = true; return r; }
    }
    return r;
}
