//! 0x004E8E40 sub_main_004E8E40
#include "types.h"
#include "Unk_Items_004E8E80.h"
extern "C" u8 *sub_main_004E8E40(Unk_Items_004E8E80 *self, u32 i) {
    if (self->GetKind(i) == 1) {
        Unk_Item_004E8E80 *item = self->Get(i);
        if (item) {
            return item->m_68;
        }
    }
    return 0;
}
