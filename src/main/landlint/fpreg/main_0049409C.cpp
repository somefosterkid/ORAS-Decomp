//@flags: fpreg
//! 0x0049409C sub_main_0049409C
#include "main/Unk_main_vtable_005E1940.h"
#include "main/Unk_main_vtable_005E17E0.h"

extern "C" void sub_main_0049409C(Unk_main_vtable_005E1940 *self, u32 flag) {
    if (self->m_object6C) {
        Unk_main_vtable_005E17E0 visitor(self->m_object6C);
        visitor.sub_0049226C(flag);
    }
    for (s16 i = 0; i < 13; i++) {
        if (self->m_slots78[i].m_object0) {
            Unk_main_vtable_005E17E0 visitor(self->m_slots78[i].m_object0);
            visitor.sub_0049226C(flag);
        }
    }
}
