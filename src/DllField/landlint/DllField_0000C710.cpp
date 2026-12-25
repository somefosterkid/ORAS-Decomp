//! DllField:0x0000C710 sub_DllField_0000C710
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106C94.h"
#include "DllField/sub_DllField_00000498.h"
#include "DllField/sub_DllField_00000508.h"
extern s32 data_DllField_000FD580[][10];

extern "C" void sub_DllField_0000C710(Unk_DllField_vtable_00106C94 *self, Unk_DllField_vtable_00106C74 *pane) {
    u16 index;
    if ((self->m_08 != 0) && pane->m_38_27) {
        index = pane->m_26;
        if ((u32) index < 0xAU) {
            u32 value = data_DllField_000FD580[self->m_391C][index];
            sub_DllField_00000498(self->m_08, self->m_28, value, 0);
            u32 ha = index + (self->m_10 * 0xA) + 0x100 + 0x9A;
            sub_DllField_00000508(self->m_08, self->m_28, ha, 0);
            self->m_38D6[index] = 0;
        }
    }
    pane->m_26 = 0;
    pane->m_38_27 = 0;
}
