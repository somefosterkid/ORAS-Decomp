//@flags: O2
//! DllSangoZukan:0x0002A7C0 sub_DllSangoZukan_0002A7C0
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_EntryOwner.h"
extern "C" u32 sub_DllSangoZukan_0002A7C0(Unk_DllSangoZukan_EntryOwner *self) {
    for (s32 i = 0; i < self->m_10; i++) {
        Unk_DllSangoZukan_Entry32 *e = self->m_1c + i;
        if (e->m_10 != 0 && e->m_10 == 1) {
            return 1;
        }
    }
    return 0;
}
