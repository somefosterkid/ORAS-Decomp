//! 0x004ED950 sub_main_004ED950
#include "types.h"
#include "main/Unk_004ED91C.h"
#include "main/sub_main_004CD224.h"

extern "C" f32 sub_main_004ED950(Unk_004ED91C *self, u32 index) {
    Unk_004ED91C_Item *item = ItemAt(self, index);
    if (item != 0 && item->m_1C != 0) {
        return item->m_10;
    }
    return sub_main_004CD224(self, index);
}
