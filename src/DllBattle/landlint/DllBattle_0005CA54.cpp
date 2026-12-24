//! DllBattle:0x0005CA54 sub_DllBattle_0005CA54
#include "DllBattle/Unk_DllBattle_vtable_000E537C.h"

extern "C" void sub_DllBattle_0005CA54(Unk_DllBattle_vtable_000E537C *self) {
    if (self->m_part != 0 && self->vf31() != 0) {
        for (s32 anime = 0; anime < 1; anime++) {
            self->m_part->vf64(0, anime);
            self->m_part->vf53(anime, 0.0f);
            self->m_part->vf51(anime, 30.0f);
            if (self->m_sub != 0) {
                self->m_sub->m_part->vf64(0, anime);
                self->m_sub->m_part->vf53(anime, 0.0f);
                self->m_sub->m_part->vf51(anime, 30.0f);
            }
        }
    }
}
