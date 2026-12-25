//! 0x003995D4 sub_main_003995D4
#include "types.h"
#include "Unk_main_vtable_005DDFFC.h"
extern "C" void sub_main_003995D4(Unk_main_vtable_005DDFFC *self, s32 index) {
    s32 count = self->GetCount();
    if (index >= 0 && index < count) {
        self->m_entriesA[index].m_flags |= 2;
    }
}
