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
    Unk_Set_00440C00 * h5 = self;
    Unk_Set_00440C00 * h2 = h5;
    Unk_Set_00440C00 * h11 = h2;
    u32 cap = h11->GetCapacity();
    const Unk_SetEntry_00440C00 * h4 = key;
    u32 n = h11->m_4C;
    u32 h1 = cap;
    n = n;
    bool h7 = h1 > n;
    const Unk_SetEntry_00440C00 * h6 = h4;
    if (h7) {
        Unk_Set_00440C00 * h12 = h11;
        Unk_Set_00440C00 * h3 = h12;
        h11 = h3;
        Unk_Set_00440C00 * h10 = h11;
        if (Has(h10, *h6, n)) {
            return;
        }
        const Unk_SetEntry_00440C00 h0 = *h4;
        u32 h9 = n;
        h10->m_18[h9] = h0;
        self = h3;
        self->m_4C++;
    }
}
