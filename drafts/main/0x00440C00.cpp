//! 0x00440C00 sub_main_00440C00
#include "types.h"
#include "Unk_Set_00440C00.h"
static inline bool Has(const Unk_Set_00440C00 *self, const Unk_SetEntry_00440C00 &key, u32 n) {
    for (u32 i = 0; n > i; i++) {
        if (key.Matches(self->m_18[i])) return true;
    }
    return false;
}
extern "C" void sub_main_00440C00(Unk_Set_00440C00 *self, const Unk_SetEntry_00440C00 *key) {
    u32 cap = self->GetCapacity();
    u32 n = self->m_4C;
    if (cap > n) {
        if (Has(self, *key, n)) return;
        self->m_18[n] = *key;
        self->m_4C++;
    }
}
