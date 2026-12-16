#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004698.h"

bool sub_004C863C(void* a, s32 b, s32 c);
void f_DllTrainerCase_000022B0(Unk_DllTrainerCase_vtable_00004698* self, s32 idx, s32 flag);

// Moves the 8-slot cursor with the pad: 1 = back, 2 = forward, 4 / 8 = half a turn.
//! DllTrainerCase:0x00003498 f_DllTrainerCase_00003498
u32 f_DllTrainerCase_00003498(Unk_DllTrainerCase_vtable_00004698* self, void* in)
{
    if (sub_004C863C(in, 1, 0)) {
        self->m_a4 = self->m_a4 - 1;
        if (self->m_a4 < 0)
            self->m_a4 = 7;
        f_DllTrainerCase_000022B0(self, self->m_a4, 1);
    } else if (sub_004C863C(in, 2, 0)) {
        s32 i = (self->m_a4 + 1) % 8;
        self->m_a4 = i;
        f_DllTrainerCase_000022B0(self, i, 1);
    } else if (sub_004C863C(in, 4, 0) || sub_004C863C(in, 8, 0)) {
        s32 i = (self->m_a4 + 4) % 8;
        self->m_a4 = i;
        f_DllTrainerCase_000022B0(self, i, 1);
    }
    return 0;
}
