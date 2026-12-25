//! 0x0035DAA4 sub_main_0035DAA4
#include "types.h"
#include "main/Unk_main_ItemSet_0035D498.h"
#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_0035DAA4(Unk_main_ItemSet_0035D498 *self, u32 index, f32 value) {
    if (self->m_260 > index) {
        Unk_main_Item_0035D498 *item = self->m_25c[index];
        if (item != 0) {
            item->m_8 = value;
            return;
        }
    }
    sub_main_0014EA9C(0, 0, 0);
}
