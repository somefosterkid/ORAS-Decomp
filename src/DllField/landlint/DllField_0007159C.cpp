//! DllField:0x0007159C sub_DllField_0007159C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_DllField_vtable_0010A954.h"
#include "DllField/Unk_DllField_vtable_0010A8CC.h"
#include "DllField/Unk_DllField_vtable_0010A878.h"
#include "DllField/Unk_DllField_vtable_0010A910.h"
extern "C" s32 sub_DllField_0007159C(Unk_DllField_vtable_0010A998 *self) {
    if (self->m_134 != 0) {
        if (self->m_134->vf2(&self->m_12c) != 0) {
            if (self->m_134 != 0) {
                self->m_134->vf10();
                self->m_134 = 0;
            }
            self->m_12c = 0;
            return 1;
        }
    } else if (self->m_138 != 0) {
        if (self->m_138->vf2(&self->m_12c) != 0) {
            if (self->m_138 != 0) {
                self->m_138->vf10();
                self->m_138 = 0;
            }
            self->m_12c = 0;
            return 1;
        }
    } else if (self->m_13c != 0) {
        if (self->m_13c->vf2(&self->m_12c) != 0) {
            if (self->m_13c != 0) {
                self->m_13c->vf10();
                self->m_13c = 0;
            }
            self->m_12c = 0;
            return 1;
        }
    } else if (self->m_140 != 0) {
        if (self->m_140->vf2(&self->m_12c) != 0) {
            if (self->m_140 != 0) {
                self->m_140->vf10();
                self->m_140 = 0;
            }
            self->m_12c = 0;
            return 1;
        }
    } else {
        return 1;
    }
    return 0;
}
