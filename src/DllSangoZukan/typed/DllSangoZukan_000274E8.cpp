//@flags: fpreg
//! DllSangoZukan:0x000274E8 sub_DllSangoZukan_000274E8
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031070.h"
#include "DllSangoZukan/sub_DllSangoZukan_0002A5C4.h"
#include "DllSangoZukan/sub_DllSangoZukan_00011F4C.h"

extern "C" s32 sub_DllSangoZukan_000274E8(Unk_DllSangoZukan_vtable_00031070 *self) {
    s32 i = 0;
    do {
        if ((self->m_slots[i].m_04 != 0) && (self->m_slots[i].m_playing & 1)) {
            sub_DllSangoZukan_0002A5C4(self->m_14->m_28, &self->m_slots[i].m_04);
            self->m_slots[i].m_motion = 0;
            self->m_slots[i].m_04 = 0;
            self->m_slots[i].m_playing = 0;
        }
        i += 1;
    } while (i < 6);
    if (sub_DllSangoZukan_00011F4C(self->m_1c) != 0) {
        return 1;
    }
    self->m_4 = (u8)((u32)(self->m_4 + 1) % 12U);
    return 0;
}
