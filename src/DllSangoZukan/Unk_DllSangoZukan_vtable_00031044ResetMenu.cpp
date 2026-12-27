//@flags: O2
//~ DllSangoZukan:0x00023B84 sub_DllSangoZukan_00023B84
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031044.h"

static void sub_DllSangoZukan_00023B84_body(Unk_DllSangoZukan_vtable_00031044 *self, s32 k0) {
    Unk_DllSangoZukan_ProcView *view = self->m_cc;
    self->m_70 = k0;
    if (view != 0) {
        view->m_c00 = k0;
    }
    self->m_74 = 0;
    self->m_78 = 0;
    Unk_DllSangoZukan_ProcArgs *args = self->m_5c;
    if (args != 0) {
        u8 mode = args->m_mode;
        if (mode == 0) {
            self->m_6c = 0;
        } else {
            if (mode == 1) {
                if (self->m_e0 == 0) {
                    if (self->m_e1 != 0) {
                        self->m_7c.m_bytes[0] = k0;
                        self->m_7c.m_bytes[1] = 0;
                        self->m_7c.m_bytes[2] = 6;
                        self->m_7c.m_bytes[3] = 7;
                        self->m_6c = 2;
                        return;
                    }
                    self->m_7c.m_bytes[0] = 0;
                    self->m_7c.m_bytes[1] = 4;
                    self->m_7c.m_bytes[2] = 6;
                    self->m_7c.m_bytes[3] = 7;
                    self->m_6c = 3;
                    return;
                }
                self->m_7c.m_bytes[0] = 4;
                self->m_7c.m_bytes[1] = 6;
                self->m_7c.m_bytes[2] = 7;
                self->m_6c = 4;
                return;
            }
            if (mode == 2) {
                self->m_7c.m_bytes[0] = k0;
                self->m_7c.m_bytes[1] = 0;
                self->m_7c.m_bytes[2] = 5;
                self->m_7c.m_bytes[3] = 3;
                self->m_7c.m_bytes[4] = 2;
                self->m_7c.m_bytes[5] = 4;
                self->m_7c.m_bytes[6] = 6;
                self->m_7c.m_bytes[7] = 7;
                self->m_6c = 0;
                return;
            }
            if (mode == 3) {
                self->m_7c.m_bytes[0] = 0;
                self->m_7c.m_bytes[1] = 4;
                self->m_7c.m_bytes[2] = k0;
                self->m_7c.m_bytes[3] = 3;
                self->m_7c.m_bytes[4] = 2;
                self->m_7c.m_bytes[5] = 6;
                self->m_7c.m_bytes[6] = 7;
                self->m_6c = k0;
                return;
            }
        }
    }
    self->m_7c.m_bytes[0] = 0;
    self->m_7c.m_bytes[1] = k0;
    self->m_7c.m_bytes[2] = 2;
    self->m_7c.m_bytes[3] = 4;
    self->m_7c.m_bytes[4] = 3;
    self->m_7c.m_bytes[5] = 5;
    self->m_7c.m_bytes[6] = 6;
    self->m_7c.m_bytes[7] = 7;
    self->m_6c = 0;
}

extern "C" void sub_DllSangoZukan_00023B84(Unk_DllSangoZukan_vtable_00031044 *self) {
    sub_DllSangoZukan_00023B84_body(self, 1);
}
