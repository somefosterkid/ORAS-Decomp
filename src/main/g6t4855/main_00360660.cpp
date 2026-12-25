//! 0x00360660 sub_main_00360660
#include "types.h"
#include "main/Unk_sub_main_0035FE20_Arg0.h"

extern "C" s32 sub_main_00360660(Unk_sub_main_0035FE20_Arg0 *self, u32 kind, u32 arg) {
    s32 found = 0;
    {  // needed for the match
        u32 i = 0;
        while (i < self->m_1d8) {
            Unk_sub_main_0035FE20_Entry *e = &self->m_48[i];
            u8 state;
            if (((e->m_d == kind) && (state = e->m_c, state != 2)) && (state != 4)) {
                found = found + 1;
            }
            i = i + 1;
        }
        if (found != 0) {
            return found;
        }
    }
    return arg;
}
