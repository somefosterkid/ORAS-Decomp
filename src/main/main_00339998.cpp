//@flags: fpreg
//! 0x00339998 sub_main_00339998
#include "types.h"
#include "Unk_main_vtable_005DC9E8.h"
#include "Unk_main_00339894.h"

extern "C" void *sub_main_00339998(Unk_main_vtable_005DC9E8 *self) {
    Unk_main_vtable_005DC9E8 *font = self;  // needed for the match
    Unk_339894_Slot *slots = font->m_c;
    if (slots != 0) {
        s32 count = font->vf26();
        for (s32 i = 0; i < count; i++) {
            Unk_339894_Handle handle;
            handle.m_0 = slots[i].m_0.m_0;
            if (handle.m_0 != 0) {
                sub_main_0016D26C(1, &handle);
                slots[i].m_0.m_0 = 0;
            }
        }
        self->m_c = 0;
    }
    void *old = self->m_4;
    self->m_4 = 0;
    self->m_8 = 0;
    return old;
}
