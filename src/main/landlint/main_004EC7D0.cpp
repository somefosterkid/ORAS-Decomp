//! 0x004EC7D0 sub_main_004EC7D0
#include "types.h"
#include "main/Unk_004EC778.h"
#include "main/sub_main_004CB2B0.h"

extern "C" f32 sub_main_004EC7D0(Unk_main_vtable_005E0F20 *self, u32 index) {
    Unk_MaterialAnimSlot_0047B27C *item = ItemAt(self, index);
    if (item != 0) {
        return item->m_38;
    }
    return sub_main_004CB2B0(self, index);
}
