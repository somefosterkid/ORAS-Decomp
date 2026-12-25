//! 0x0034B550 sub_main_0034B550
#include "types.h"
#include "Unk_main_vtable_005DD154.h"
#include "Unk_main_vtable_005DD198_4_0.h"
#include "main/sub_main_0034CB64.h"

extern "C" void sub_main_0034B550(Unk_main_vtable_005DD154 *self, s32 id) {
    if (self->m_10 < self->m_8->m_0) {
        Unk_main_vtable_005DD198_4_0 *e = self->m_4[self->m_10].m_0;
        if (e->m_4 == id) {
            sub_main_0034CB64(e);
            e->m_47 = 0;
            self->m_c = 0;
            self->m_10 = self->m_8->m_0;
        }
    }
}
