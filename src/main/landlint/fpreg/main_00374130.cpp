//@flags: fpreg
//! 0x00374130 sub_main_00374130
#include <new>
#include "types.h"
#include "Unk_main_vtable_005DDA0C.h"
#include "proto/sub_main_00374130.h"

extern "C" void sub_main_00374130(Unk_main_vtable_005DDA0C *self) {
    u32 i;
    if (self->m_44 != 0) {
        delete self->m_44;
        self->m_44 = 0;
    }
    if (self->m_38 != 0) {
        for (i = 0; i < self->m_34; i = i + 1) {
            if (self->m_38[i].m_4 != 0) {
                delete self->m_38[i].m_4;
                self->m_38[i].m_4 = 0;
            }
            if (self->m_38[i].m_0 != 0) {
                delete self->m_38[i].m_0;
                self->m_38[i].m_0 = 0;
            }
        }
        operator delete(self->m_38);
        self->m_38 = 0;
    }
    if (self->m_28 != 0) {
        for (i = 0; i < self->m_24; i = i + 1) {
            if (self->m_28[i] != 0) {
                delete self->m_28[i];
                self->m_28[i] = 0;
            }
        }
        operator delete(self->m_28);
        self->m_28 = 0;
    }
    if (self->m_20 != 0) {
        delete self->m_20;
        self->m_20 = 0;
    }
    if (self->m_14 != 0) {
        delete self->m_14;
        self->m_14 = 0;
    }
    if (self->m_10 != 0) {
        delete self->m_10;
        self->m_10 = 0;
    }
    i = 0;
    do {
        if (self->m_4[i] != 0) {
            delete self->m_4[i];
            self->m_4[i] = 0;
        }
        i = i + 1;
    } while (i < 3);
}
