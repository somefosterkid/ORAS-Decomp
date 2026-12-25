//! 0x004EDA5C sub_main_004EDA5C
#include "Unk_main_vtable_005E118C.h"
#include "main/sub_main_004CD5F0.h"

extern "C" s32 sub_main_004EDA5C(Unk_main_vtable_005E118C *self, u32 index) {
    Unk_Item_005E118C *item = self->ItemAt(index);
    if ((item != 0) && (item->m_1c != 0)) {
        return 1;
    }
    return sub_main_004CD5F0(self, index);
}
