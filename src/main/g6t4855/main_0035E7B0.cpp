//! 0x0035E7B0 sub_main_0035E7B0
#include "types.h"
#include "main/Unk_sub_main_0035FE20_Arg0.h"

extern "C" s32 sub_main_0035E7B0(Unk_sub_main_0035FE20_Arg0 *self, s32 kind, s32 *count) {
    *count = 0;
    for (u32 i = 0; i < self->m_1d8; i++) {
        Unk_sub_main_0035FE20_Entry *e = &self->m_48[i];
        if (e->m_d == kind) {
            *count += 1;
            u8 k = e->m_c;
            if (k != 2 && k != 4) {
                return 0;
            }
        }
    }
    return 1;
}
