//@flags: fpreg
//! 0x0037F834 sub_main_0037F834
#include "main/Unk_main_0037F834.h"
#include "Unk_main_0039DE78.h"
#include "main/sub_main_0037432C.h"

extern "C" void sub_main_0037F834(Unk_main_0037F834 *self) {
    s32 i = 0;
    do {
        if (self->m_10f0[i] != 0) {
            delete self->m_10f0[i];
            self->m_10f0[i] = 0;
        }
        i += 1;
    } while (i < 4);
    s32 j = 0;
    do {
        sub_main_0037432C(&self->m_624[j], 1);
        if (self->m_6bc[j] == 0) {
            self->m_10d0[j] = 0;
        } else {
            if (self->m_10d0[j] != 0) {
                sub_main_00139DA4(self->m_10d0[j]);
                self->m_10d0[j] = 0;
            }
            self->m_6bc[j] = 0U;
        }
        j += 1;
    } while (j < 2);
    s32 k = 0;
    do {
        sub_main_0037432C(&self->m_6c0[k], 1);
        if (self->m_888[k] == 0) {
            self->m_10d8[k] = 0;
        } else {
            if (self->m_10d8[k] != 0) {
                sub_main_00139DA4(self->m_10d8[k]);
                self->m_10d8[k] = 0;
            }
            self->m_888[k] = 0U;
        }
        k += 1;
    } while (k < 6);
}
