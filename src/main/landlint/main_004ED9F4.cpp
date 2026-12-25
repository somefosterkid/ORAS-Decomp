//! 0x004ED9F4 sub_main_004ED9F4
#include "Unk_main_vtable_005E118C.h"
#include "main/sub_main_004CD450.h"

extern "C" f32 sub_main_004ED9F4(Unk_main_vtable_005E118C *self, u32 index) {
    Unk_Item_005E118C *item = self->ItemAt(index);
    if ((item != 0) && (item->m_1c != 0)) {
        return item->m_c;
    }
    return sub_main_004CD450(self, index);
}
