//@flags: fpreg
//! 0x00492A58 sub_main_00492A58
#include "main/Unk_main_vtable_005E17F0.h"
#include "main/sub_main_003AED98.h"

extern "C" void sub_main_00492A58(Unk_main_vtable_005E17F0* self, u32 arg) {
    if (self->m_object6C) {
        if (!self->vf5()) {
            self->vf17(0, arg);
        } else if (!self->vf6(arg)) {
            self->vf18();
            self->vf17(0, arg);
        }
    }
    if (self->m_handle93C) {
        Unk_main_005E17F0_Handle* child = self->m_handle93C->m_childE0;
        f32 value = self->m_handle93C->m_14;
        for (; child; child = child->m_nextC0) {
            sub_main_003AED98(child, value);
        }
    }
}
