//! DllSequence:0x000115BC sub_DllSequence_000115BC
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00019210.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "DllSequence/sub_DllSequence_000007F8.h"

static inline Unk_SeqSlot *At(Unk_DllSequence_vtable_00019210 *p) { Unk_SeqSlot *const &b = p->m_10; const u32 &i = p->m_18; return b + i; }
extern "C" void sub_DllSequence_000115BC(Unk_DllSequence_vtable_00019210 *self)
{
    sub_DllSequence_000007F8(reinterpret_cast<Unk_main_vtable_005E0EF0 *>(At(self)->m_c), self->m_2c != 0, self->m_30 != 0);
    return;
}
