//! 0x004E8EFC sub_main_004E8EFC
#include "types.h"
#include "Unk_Items_004E8E80.h"
extern "C" u8 *sub_main_004E8EFC(Unk_Items_004E8E80 *self, u32 i) {
    if (self->GetKind(i) == 3) {
        Unk_Item_004E8E80 *item = self->Get(i);
        if (item) {
            return item->m_68;
        }
    }
    return 0;
}
