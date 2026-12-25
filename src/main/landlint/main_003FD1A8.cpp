//! 0x003FD1A8 sub_main_003FD1A8
#include "types.h"
#include "main/sub_main_003FD1A8.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" void sub_main_003FD1A8(Unk_main_flow_003FCCCC_A0 *self, s32 value, u16 value2, s32 value3) {
    if (self->m_1c >= 0x20) {
        sub_00126174(0, 0, 0);
    }
    if (self->m_10 == 1) {
        if (value == 0xB || value == 0xE) return;
    } else if (value == 5) {
        return;
    }
    self->m_20[self->m_1c].m_0 = value;
    self->m_20[self->m_1c].m_2 = value2;
    self->m_20[self->m_1c].m_4 = value3;
    self->m_1c += 1;
}
