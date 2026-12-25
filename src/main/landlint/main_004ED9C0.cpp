//! 0x004ED9C0 sub_main_004ED9C0
#include "types.h"
#include "main/Unk_004ED91C.h"
#include "main/sub_main_004CD430.h"

extern "C" Unk_004CD430_Data *sub_main_004ED9C0(Unk_004ED91C *self, u32 index) {
    Unk_004ED91C_Item *item = ItemAt(self, index);
    if (item != 0 && item->m_1C != 0) {
        return item->m_4;
    }
    return sub_main_004CD430(self, index);
}
