//! DllSangoZukan:0x0000E504 sub_DllSangoZukan_0000E504
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"

extern "C" bool sub_DllSangoZukan_00000300();
extern "C" void sub_DllSangoZukan_000003D8(s32 screens, s32 from, s32 to, s32 frames);

static __forceinline void Leave(Unk_DllSangoZukan_vtable_00030F04 *self) {
    self->m_18->m_4c.m_c = self->m_exit.m_kind;
    self->m_18->m_4c.m_10 = self->m_exit.m_value;
    self->m_seq.Change(0);
}

extern "C" void sub_DllSangoZukan_0000E504(Unk_DllSangoZukan_vtable_00030F04 *self) {
    if (self->m_exit.m_kind == 1) {
        switch (self->m_seq.m_step) {
        case 0:
            self->m_168 = 0;
            sub_DllSangoZukan_000003D8(2, 4, 4, 0);
            self->m_seq.m_step++;
            break;
        case 1:
            if (sub_DllSangoZukan_00000300()) {
                Leave(self);
            }
            break;
        }
    } else if (self->m_exit.m_kind == 2) {
        switch (self->m_seq.m_step) {
        case 0:
            sub_DllSangoZukan_000003D8(2, 4, 0, 0);
            self->m_seq.m_step++;
        case 1:
            Leave(self);
            break;
        }
    } else {
        switch (self->m_seq.m_step) {
        case 0:
            self->m_168 = 0;
            sub_DllSangoZukan_000003D8(2, 0, 8, 0);
            self->m_seq.m_step++;
            break;
        case 1:
            if (sub_DllSangoZukan_00000300()) {
                Leave(self);
            }
            break;
        }
    }
}
