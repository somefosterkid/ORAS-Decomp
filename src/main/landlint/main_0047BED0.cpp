//! 0x0047BED0 sub_main_0047BED0
#include "types.h"
#include "main/Unk_004EC778.h"
#include "main/sub_main_00388268.h"

extern "C" void sub_main_0047BED0(Unk_main_vtable_005E0F20 *self, u32 index, f32 a, f32 b) {
    Unk_MaterialAnimSlot_0047B27C *item = ItemAt(self, index);
    if (item != 0) {
        item->m_34 = a;
        item->m_38 = b;
        return;
    }
    sub_main_00388268(self, index, a);
}
