//@flags: fpregO2
//~ DllBattle:0x00073DE8 sub_DllBattle_00073DE8
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "DllBattle/Unk_DllBattle_00017D68.h"
#include "DllBattle/sub_00073DE8.h"

extern "C" void sub_DllBattle_00073DE8(Unk_DllBattle_00017D68 *self, Unk_DllBattle_00017D68Setup *setup) {
    s32 var_r7;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r6;
    u8 temp_r0;
    u8 temp_r0_2;
    temp_r0 = self->m_815;
    var_r6 = 2;
    if (temp_r0 == 0) {
        var_r1 = 0;
    } else if (!(temp_r0 & 1)) {
        var_r1 = var_r6;
    } else {
        var_r1 = 1;
    }
    { s32 rc = (temp_r0 == 1) ? 0 : (nw::ut::GetBits(temp_r0, 0, 1) == 1) ? var_r6 : 1; var_r7 = rc; }
    sub_DllBattle_00073038(self, 0, setup->m_4c[var_r1]);
    sub_DllBattle_00073038(self, 1, setup->m_4c[var_r7]);
    temp_r0_2 = self->m_815;
    if (temp_r0_2 == 2) {
        var_r1_2 = 0;
    } else if (!(temp_r0_2 & 1)) {
        var_r1_2 = var_r6;
    } else {
        var_r1_2 = 3;
    }
    u8 temp_r0_2_s = temp_r0_2;
    if (temp_r0_2_s == 3) {
        var_r6 = 0;
    } else if (nw::ut::GetBits(temp_r0_2_s, 0, 1) == 1) {
    } else {
        var_r6 = 3;
    }
    const Unk_main_struct_001D6CD8_A2 *party = setup->m_4c[var_r1_2];
    if (party != 0) {
        sub_DllBattle_00073038(self, 2, party);
    }
    const Unk_main_struct_001D6CD8_A2 *party2 = setup->m_4c[var_r6];
    if (party2 != 0) {
        sub_DllBattle_00073038(self, 3, party2);
    }
}
