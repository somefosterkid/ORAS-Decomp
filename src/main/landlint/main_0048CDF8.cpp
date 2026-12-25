//! 0x0048CDF8 sub_main_0048CDF8
#include "types.h"
#include "main/Unk_main_g6t4931.h"
#include "main/sub_main_0048B400.h"

extern "C" void sub_main_0048CDF8(Unk_main_struct_0048CDF8 *self, Unk_main_struct_0048BCB4_A3 *src) {
    bool loaded = self->m_40 != 0;
    u8 ready = 0;
    if (loaded) {
        ready = self->m_1c;
    }
    if (!(!loaded || ready == 0)) {
        self->m_14 = *src;
        Unk_main_struct_0048B320 *pos = &self->m_c->m_128;  // needed for the match
        sub_main_0048B400(self->m_8, pos, src);
    }
}
