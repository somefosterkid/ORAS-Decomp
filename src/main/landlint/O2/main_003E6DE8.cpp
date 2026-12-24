//@flags: O2
//! 0x003E6DE8 sub_main_003E6DE8
#include "types.h"
#include "Unk_main_vtable_005DF24C.h"
#include "Unk_main_vtable_005DF1C0.h"
#include "proto/sub_0044FC88.h"
extern "C" s32 sub_main_003E5BFC(Unk_main_vtable_005DF24C *, s32);
extern "C" u32 sub_main_003469D4(Unk_main_ShopItemList *list, s32 index);
extern "C" bool sub_main_003B7048(u16 item);
extern "C" void sub_main_003E6DE8(Unk_main_vtable_005DF1C0 *self) {
    u8 done = 0;
    self->m_8 = 0;
    sub_0044FC88(0x60017, 0, -1, 0);
    sub_main_003E5BFC(self->m_4, self->m_4->m_298);
    Unk_main_vtable_005DF24C *event = self->m_4;
    if (event->m_2a4 != 4) {
        if (sub_main_003B7048(sub_main_003469D4(&event->m_28, event->selectedIndex())) && event->m_24 >= 10)
            done = 1;
    }
    self->m_9 = done;
}
