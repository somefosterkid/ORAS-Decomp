//! 0x0035DA68 sub_main_0035DA68
#include "types.h"
#include "main/Unk_main_ItemSet_0035D498.h"
#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_0035DA68(Unk_main_ItemSet_0035D498 *self, u32 index, const nw::lyt::Vec2 *pos) {
    if (self->m_260 > index) {
        Unk_main_Item_0035D498 *item = self->m_25c[index];
        if (item != 0) {
            item->m_14 = *pos;
            return;
        }
    }
    sub_main_0014EA9C(0, 0, 0);
}
