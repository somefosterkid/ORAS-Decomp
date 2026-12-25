//! 0x004765E4 sub_main_004765E4
#include "types.h"
#include "Unk_main_vtable_005E0EF0.h"

extern "C" void sub_main_004765E4(Unk_main_vtable_005E0EF0 *self, f32 speed) {
    s32 part;
    s32 i;
    if (((self->m_3dc - 0x100) - 0x47) != 0) {
        if (speed == 0.0f) {
            if (self->m_33f != 0) {
                i = 0;
                do {
                    part = i + 0x19;
                    if (self->m_1d0->vf50(part) != 0) { if (self->m_e4[i] != 0) {
                        self->m_1d0->vf48(part, 0);
                        if (self->m_1dc != 0) {
                            self->m_1dc->vf48(part, 0);
                        }
                        if (self->m_1e4 != 0) {
                            self->m_1e4->vf48(part, 0);
                        }
                    } }
                    i += 1;
                } while (i < 4);
                self->m_33f = 0;
                return;
            }
            return;
        }
        if (self->m_33f == 0) {
            i = 0;
            do {
                part = i + 0x19;
                if (self->m_1d0->vf50(part) == 0) {
                    if (self->m_e4[i] != 0) {
                        self->m_1d0->vf48(part, self->m_e4[i]);
                        self->m_1d0->vf64(1, part);
                        if (self->m_1dc != 0) {
                            self->m_1dc->vf48(part, self->m_e4[i]);
                            self->m_1dc->vf64(1, part);
                        }
                        if (self->m_1e4 != 0) {
                            self->m_1e4->vf48(part, self->m_e4[i]);
                            self->m_1e4->vf64(1, part);
                        }
                        self->m_94[i] = 0.0f;
                    }
                }
                i += 1;
            } while (i < 4);
            self->m_33f = 1;
        }
    }
}
