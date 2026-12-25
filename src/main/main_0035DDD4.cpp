//! 0x0035DDD4 sub_main_0035DDD4
#include "types.h"
#include "main/Unk_main_ItemSet_0035D498.h"
#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_0035DDD4(Unk_main_ItemSet_0035D498 *self, u32 index, u8 value) {
    if (index < self->m_260) {
        Unk_main_Item_0035D498 *item = self->m_25c[index];
        if (item != 0) {
            item->m_1c = value;
            return;
        }
    }
    sub_main_0014EA9C(0, 0, 0);
}
