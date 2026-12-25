//! 0x004ED98C sub_main_004ED98C
#include "types.h"
#include "main/Unk_004ED91C.h"
#include "main/sub_main_004CD2AC.h"

extern "C" f32 sub_main_004ED98C(Unk_004ED91C *self, u32 index) {
    Unk_004ED91C_Item *item = ItemAt(self, index);
    if (item != 0 && item->m_1C != 0) {
        return item->m_18;
    }
    return sub_main_004CD2AC(self, index);
}
