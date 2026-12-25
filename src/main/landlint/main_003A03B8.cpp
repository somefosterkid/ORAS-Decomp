//! 0x003A03B8 sub_main_003A03B8
#include "types.h"
#include "Unk_main_PtrSlots.h"

extern "C" bool sub_main_003A03B8(Unk_main_PtrSlots *self, void *item) {
    u32 i = self->FindFree();
    if (i >= self->m_4) {
        return false;
    }
    self->m_0[i] = item;
    return true;
}
