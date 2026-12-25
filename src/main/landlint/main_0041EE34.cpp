//! 0x0041EE34 sub_main_0041EE34
#include "types.h"
#include "Unk_main_vtable_005DFA2C.h"
#include "main/sub_main_00354DCC.h"
#include "main/sub_main_00354D34.h"
#include "DllContest/Unk_DllContestUi.h"

extern "C" void sub_main_0041EE34(Unk_main_vtable_005DFA2C *self) {
    if (!(self->m_1c != 0)) {
        sub_0014EA9C(0, 0, 0);
        return;
    } else {
        if (self->m_18 == 0) {
            sub_main_00354DCC(self->m_c, self->m_10, self->m_14, self->m_1c, 0x5b, 0, 1);
        } else {
            sub_main_00354D34(self->m_c, self->m_10, self->m_14, self->m_1c, self->m_18, 0, 1);
        }
        u32 index = self->m_1c;
        u8 *mask;
        if ((mask = self->m_mask) != 0) {
            mask[index >> 3] = mask[index >> 3] | (1 << (index & 7));
        }
        return;
    }
}
