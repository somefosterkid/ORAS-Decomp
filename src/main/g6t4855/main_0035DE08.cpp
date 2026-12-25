//@flags: O2
//! 0x0035DE08 sub_main_0035DE08
#include "types.h"
#include "main/Unk_main_0035DE08.h"
#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_0035DE08(Unk_main_Items_0035DE08 *self, u32 index, f32 value) {
    if (self->m_260 > index) {
        Unk_main_Item_0035DE08 *item = self->m_25c[index];
        if (item != 0) {
            item->m_4 = value;
            item->m_1d = 1;
            return;
        }
    }
    sub_main_0014EA9C(0, 0, 0);
}
