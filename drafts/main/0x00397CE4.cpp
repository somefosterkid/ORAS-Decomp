//@flags: fpreg
//! 0x00397CE4 sub_main_00397CE4
#include "types.h"
#include "Unk_main_vtable_005E118C.h"

// The base declares vf70 and vf71 as taking u32 a1; the game passes the item pointer, so the header needs Unk_Item_005E118C * overloads for this draft to compile.
extern "C" void sub_main_00397D64(Unk_main_vtable_005E118C *self);

extern "C" void sub_main_00397CE4(Unk_main_vtable_005E118C *self) {
    for (u32 i = 0; self->m_170 > i; i++) {
        Unk_Item_005E118C *item = self->m_160[i];
        if (item != 0 && self->m_170 > i && item->m_1c != 0) {
            self->vf70((u32)(item));
            self->vf71((u32)(self->m_160[i]));
        }
    }
    sub_main_00397D64(self);
}
