//! 0x004EC7FC sub_main_004EC7FC
#include "types.h"
#include "main/Unk_004EC778.h"
#include "main/sub_main_004CB2CC.h"

extern "C" f32 sub_main_004EC7FC(Unk_main_vtable_005E0F20 *self, u32 index) {
    Unk_MaterialAnimSlot_0047B27C *item = ItemAt(self, index);
    if (item != 0) {
        return item->m_30;
    }
    return sub_main_004CB2CC(self, index);
}
