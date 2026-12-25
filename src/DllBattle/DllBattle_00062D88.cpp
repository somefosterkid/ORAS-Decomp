//! DllBattle:0x00062D88 sub_DllBattle_00062D88
#include "types.h"
#include "DllBattle/SmallOwned.h"
#include "DllBattle/sub_DllBattle_00000490.h"
#include "DllBattle/sub_DllBattle_00000AA0.h"
#include "DllBattle/sub_DllBattle_00001938.h"
#include "DllBattle/sub_DllBattle_00062E60.h"

extern "C" void sub_DllBattle_00062D88(Unk_DllBattle_vtable_000E5474 *self, s32 force, s32 keep) {
    f32 temp_s0;

    if ((self->m_c0 | force) != 0) {
        self->m_c0 = 0;
        sub_DllBattle_00000AA0(self->m_child164, 0, 1);
        if (keep != 0) {
            self->vf64((f32)sub_DllBattle_00000490((u32)self->vf66()));
        } else {
            self->vf64(0.0f);
        }
    }
    temp_s0 = sub_DllBattle_00062E60(self);
    if (self->m_190 == 1 && temp_s0 == 1.0f && self->m_17e == 0) {
        self->vf55(0);
    } else {
        self->vf55(1);
        sub_DllBattle_00001938(self->m_child164);
    }
}
