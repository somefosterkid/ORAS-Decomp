//! 0x0035DA30 sub_main_0035DA30
#include "types.h"
#include "main/Unk_main_ItemSet_0035D498.h"
#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_0035DA30(Unk_main_ItemSet_0035D498 *self, u32 index, s8 a2, s8 a3) {
    if (self->m_260 > index) {
        Unk_main_Item_0035D498 *item = self->m_25c[index];
        if (item != 0) {
            item->m_78 = a2;
            item->m_79 = a3;
            return;
        }
    }
    sub_main_0014EA9C(0, 0, 0);
}
