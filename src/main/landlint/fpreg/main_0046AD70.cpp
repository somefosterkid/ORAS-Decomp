//@flags: fpreg
//! 0x0046AD70 sub_main_0046AD70
#include "types.h"
#include "main/Unk_main_vtable_005E0E38.h"

extern "C" u32 sub_main_0046AD70(Unk_main_vtable_005E0E38 *self, u32 index) {
    for (s32 i = 0; self->m_10c0[self->m_10ba].m_count > i; i++) {
        if (self->m_source->Get(index) == self->m_10c0[self->m_10ba].m_ids[i]) {
            return 1;
        }
    }
    return 0;
}
