//! 0x004EDA28 sub_main_004EDA28
#include "Unk_main_vtable_005E118C.h"
#include "main/sub_main_004CD4C8.h"

extern "C" f32 sub_main_004EDA28(Unk_main_vtable_005E118C *self, u32 index) {
    Unk_Item_005E118C *item = self->ItemAt(index);
    if ((item != 0) && (item->m_1c != 0)) {
        return item->m_14;
    }
    return sub_main_004CD4C8(self, index);
}
