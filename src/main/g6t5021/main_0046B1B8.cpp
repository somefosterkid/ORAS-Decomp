//! 0x0046B1B8 sub_main_0046B1B8
#include "types.h"
#include "Unk_main_vtable_005E0E70.h"
#include "main/sub_main_004EB094.h"
#include "proto/sub_main_001687C0.h"
#include "main/sub_main_0046412C.h"
#include "main/sub_main_004EAB84.h"

extern "C" void sub_main_0046B1B8(Unk_main_vtable_005E0E70 *self) {
    s32 value;
    s32 value2;
    if (self->m_10ed == 1) {
        for (u32 i = 0; self->vf17() > i; i++) {
            s32 id = self->vf12(i);
            self->m_10d0[i] = 0;
            if (self->m_10ec == 1) {
                sub_main_004EB094(self->m_8, id, &value, &value2, &self->m_10d0[i]);
            }
            if (sub_main_0046412C(self->m_10cc[i]) != id || sub_main_004EAB84(self->m_10cc[i]) != self->m_10d0[i]) {
                sub_main_001687C0(self->m_10cc[i], id, self->m_10d0[i]);
            }
        }
    }
}
