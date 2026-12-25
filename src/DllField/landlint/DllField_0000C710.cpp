//! DllField:0x0000C710 sub_DllField_0000C710
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106C94.h"
#include "DllField/sub_DllField_00000498.h"
#include "DllField/sub_DllField_00000508.h"
extern s32 data_DllField_000FD580[][10];

extern "C" void sub_DllField_0000C710(Unk_DllField_vtable_00106C94 *self, Unk_DllField_vtable_00106C74 *pane) {
    void *temp_r0;
    u16 temp_r6;
    temp_r0 = self->m_08;
    if ((temp_r0 != 0) && pane->m_38_27) {
        temp_r6 = pane->m_26;
        if ((u32) temp_r6 < 0xAU) {
            u32 arg2_100 = data_DllField_000FD580[self->m_391C][temp_r6];
            sub_DllField_00000498(temp_r0, self->m_28, arg2_100, 0);
            u32 ha = temp_r6 + (self->m_10 * 0xA) + 0x100 + 0x9A;
            sub_DllField_00000508(self->m_08, self->m_28, ha, 0);
            self->m_38D6[temp_r6] = 0;
        }
    }
    pane->m_26 = 0;
    pane->m_38_27 = 0;
}
