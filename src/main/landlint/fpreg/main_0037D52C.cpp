//@flags: fpreg
//! 0x0037D52C sub_main_0037D52C
#include <new>
#include "types.h"
#include "Unk_main_vtable_005DDBC0.h"
#include "Unk_main_0039DE78.h"
#include "proto/sub_main_0037D52C.h"

extern "C" void sub_main_0037D52C(Unk_main_vtable_005DDBC0 *self) {
    u32 i;
    u32 j;
    if (self->m_4 != 0) {
        sub_main_00139DA4(self->m_4);
        self->m_4 = 0;
    }
    self->m_74.Clear();
    if (self->m_7c != 0) {
        operator delete(self->m_7c - 1);
        self->m_7c = 0;
    }
    Unk_main_vtable_005DDBC0_Table *table = self->m_84;
    if (table != 0) {
        operator delete(table->m_4);
        operator delete(table);
        self->m_84 = 0;
    }
    if (self->m_88 != 0) {
        for (i = 0; i < self->m_80; i = i + 1) {
            if (self->m_88[i] != 0) {
                operator delete(self->m_88[i]);
            }
        }
        operator delete(self->m_88);
        self->m_88 = 0;
    }
    if (self->m_8c != 0) {
        for (i = 0; i < self->m_80; i = i + 1) {
            if (self->m_8c[i] != 0) {
                j = 0;
                do {
                    if (self->m_8c[i][j] != 0) {
                        sub_main_00139DA4(self->m_8c[i][j]);
                        self->m_8c[i][j] = 0;
                    }
                    j = j + 1;
                } while (j < 8);
                operator delete(self->m_8c[i]);
                self->m_8c[i] = 0;
            }
        }
        operator delete(self->m_8c);
        self->m_8c = 0;
    }
    if (self->m_90 != 0) {
        operator delete(self->m_90);
        self->m_90 = 0;
    }
    self->m_94 = 0;
}
