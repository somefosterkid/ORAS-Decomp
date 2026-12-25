//! 0x0046A918 sub_main_0046A918
#include "types.h"
#include "main/Unk_main_vtable_005E0E38.h"
#include "Unk_GroupLists_004416FC.h"

static inline u16 Unk_at(Unk_main_IdTable_005E0E38 *t, u32 n) {
    if (n >= (u32)(t->m_1c >> 1)) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return t->m_18[n];
}

extern "C" s32 sub_main_0046A918(Unk_main_vtable_005E0E38 *self, u32 index) {
    u32 id = self->m_source->Get(index);
    return Unk_at(self->m_c, id) ? 1 : 0;
}
