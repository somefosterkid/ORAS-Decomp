//! 0x004E8E80 sub_main_004E8E80
#include "types.h"
#include "Unk_Items_004E8E80.h"

extern "C" u8* sub_main_004E8E80(Unk_Items_004E8E80* self, u32 i) {
    Unk_Item_004E8E80* p = self->Get(i);
    if (p != 0 && p->m_51 != 0) {
        return 0;
    }
    p = self->Get(i);
    return p != 0 ? p->m_68 : 0;
}
