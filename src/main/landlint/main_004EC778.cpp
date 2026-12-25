//! 0x004EC778 sub_main_004EC778
#include "types.h"
#include "main/Unk_004EC778.h"
#include "main/sub_main_004CB0AC.h"

extern "C" s8 sub_main_004EC778(Unk_main_vtable_005E0F20 *self, u32 index) {
    Unk_MaterialAnimSlot_0047B27C *item = ItemAt(self, index);
    if (item != 0) {
        return item->m_2C;
    }
    return sub_004CB0AC(self, index);
}
