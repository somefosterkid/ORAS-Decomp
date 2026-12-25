//@flags: fpreg
//! 0x004EC828 sub_main_004EC828
#include "types.h"
#include "main/Unk_004EC778.h"
#include "main/sub_main_004CB458.h"

extern "C" s32 sub_main_004EC828(Unk_main_vtable_005E0F20 *self, u32 index) {
    Unk_MaterialAnimSlot_0047B27C *item = ItemAt(self, index);
    if (item != 0) {
        if (!((item->m_38 - 1.0f) > item->m_34))
            return 1;
        return 0;
    }
    return sub_main_004CB458(self, index);
}
