//! DllBattle:0x00041388 sub_DllBattle_00041388
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" s32 sub_DllBattle_00041388(Unk_DllBattle_vtable_000E57E0 *self) {
    if (!self->m_a08) {
        return 1;
    }
    s32 done = (self->*self->m_a08)();
    if (done != 0) {
        self->m_a08 = data_DllBattle_000E0BA4.m_ec;
        return 1;
    }
    return done;
}
