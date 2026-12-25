//! 0x0046B354 sub_main_0046B354
#include "types.h"
#include "main/Unk_main_PokemonSortSingle.h"
#include "main/sub_main_004EB094.h"
#include "proto/sub_main_001687C0.h"

extern "C" Unk_main_vtable_005DE80C *sub_main_0046B354(Unk_main_PokemonSortSingle *self, s32 index) {
    u8 flag;
    s32 value;
    s32 value2;
    s32 id = self->vf12(index);
    flag = 0;
    if (self->m_10cc->m_4 != id) {
        if (self->m_10ec == 1) {
            sub_main_004EB094(self->m_8, id, &value, &value2, &flag);
        }
        sub_main_001687C0(self->m_10cc, id, flag);
    }
    return self->m_10cc;
}
