//! 0x004ED91C sub_main_004ED91C
#include "types.h"
#include "main/Unk_004ED91C.h"
#include "main/sub_main_004CD130.h"

extern "C" s32 sub_main_004ED91C(Unk_004ED91C *self, u32 index) {
    Unk_004ED91C_Item *item = ItemAt(self, index);
    if (item != 0 && item->m_1C != 0) {
        return item->m_8;
    }
    return sub_main_004CD130(self, index);
}
