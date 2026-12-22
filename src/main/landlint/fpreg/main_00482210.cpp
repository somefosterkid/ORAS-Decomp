//@flags: fpreg
//! 0x00482210 sub_main_00482210
#include "types.h"
#include "main/Unk_main_00482210.h"

extern "C" void sub_main_0039781C(Unk_main_00482210 *self, u32 index, f32 value);
extern "C" void sub_main_00397B9C(Unk_main_00482210 *self, u32 index);

extern "C" void sub_main_00482210(Unk_main_00482210 *self, u32 index, f32 a, f32 b) {
    Unk_main_00482210_Item *item = self->ItemAt(index);
    if (item != 0 && item->m_1c != 0) {
        item->m_18 = b;
        item->m_10 = a;
        item->m_14 = a;
        return;
    }
    sub_main_00397B9C(self, index);
    sub_main_0039781C(self, index, b);
}
