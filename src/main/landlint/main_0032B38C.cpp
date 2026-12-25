//! 0x0032B38C sub_main_0032B38C
#include "types.h"
#include "Unk_main_vtable_005DC238.h"
#include "Unk_DListOwner.h"
#include "main/sub_main_00336B88.h"

extern Unk_main_vtable_005DC238_Poly data_0068FC34;

static inline void clr(Unk_main_vtable_005DC238 *self) {
    self->m_2c = 0;
    self->m_30 = 0;
    self->m_34 = 0;
}
extern "C" u8 sub_main_0032B38C(Unk_main_vtable_005DC238 *self) {
    u8 result;

    result = self->m_38;
    if (result != 0) {
        self->m_1c = 0x20;
        self->m_20 = 0.9f;
        self->m_24 = 0.0f;
        self->m_28 = -1;
        self->m_18 = &data_0068FC34;
        for (;;) {
            if (self->m_c.m_count == 0) break;
            f_main_0017A828(&self->m_c, self->m_10.m_next);
        }
        sub_main_00336B88(&self->m_8, self->m_2c, self->m_30);
        clr(self);
        self->m_38 = 0U;
        result = 1;
    }
    return result;
}
