//! 0x00476804 sub_main_00476804
#include "types.h"
#include "Unk_main_vtable_005E0EF0.h"

extern "C" void sub_main_00476804(Unk_main_vtable_005E0EF0 *self, f32 speed) {
    s32 i;
    s32 part;
    u8 state;
    if (((self->m_3dc - 0x100) - 0x47) != 0) {
        if (speed == 0.0f) {
            if (self->m_33e != 0) {
                i = 0;
                do {
                    part = i + 0x15;
                    if ((self->m_1d0->vf50(part) != 0) && (self->m_c4[i] != 0)) {
                        self->m_1d0->vf48(part, 0);
                        if (self->m_1dc != 0) {
                            self->m_1dc->vf48(part, 0);
                        }
                    }
                    i += 1;
                } while (i < 4);
                state = 0;
            } else {
                return;
            }
        } else if (self->m_33e == 0) {
            i = 0;
            do {
                part = i + 0x15;
                if (self->m_1d0->vf50(part) == 0) {
                    if (self->m_c4[i] != 0) {
                        self->m_1d0->vf48(part, self->m_c4[i]);
                        self->m_1d0->vf64(1, part);
                        if (self->m_1dc != 0) {
                            self->m_1dc->vf48(part, self->m_c4[i]);
                            self->m_1dc->vf64(1, part);
                        }
                        self->m_84[i] = 0.0f;
                    }
                }
                i += 1;
            } while (i < 4);
            state = 1;
        } else {
            return;
        }
        self->m_33e = state;
    }
}
