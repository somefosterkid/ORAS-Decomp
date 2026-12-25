//! 0x0047B428 sub_main_0047B428
#include "types.h"
#include "main/Unk_004EC778.h"
#include "main/sub_main_00388124.h"

extern "C" void sub_main_0047B428(Unk_main_vtable_005E0F20 *self, u32 index, f32 value) {
    Unk_MaterialAnimSlot_0047B27C *item = ItemAt(self, index);
    if (item != 0) {
        item->m_30 = value;
        return;
    }
    sub_main_00388124(self, index, value);
}
