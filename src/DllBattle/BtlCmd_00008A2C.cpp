//@flags: fpreg
//! DllBattle:0x00008A2C _ZN17Unk_DllBattle_Cmd8Step8A2CEPi
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_00077BDC.h"
#include "DllBattle/sub_DllBattle_0007A520.h"
#include "DllBattle/sub_DllBattle_0007A4E8.h"
#include "DllBattle/sub_DllBattle_0007A56C.h"
#include "DllBattle/sub_DllBattle_00077B18.h"
#include "DllBattle/sub_DllBattle_00077A8C.h"
#include "DllBattle/sub_DllBattle_00077990.h"

bool Unk_DllBattle_Cmd::Step8A2C(int *seq) {
    s32 temp_r0;
    u8 temp_r0_3;
    u8 temp_r0_3_c;
    u8 temp_r7;
    Unk_DllBattle_Ctx *temp_r0_2;
    Unk_DllBattle_this_00005DF4 *temp_r8;
    temp_r0 = *seq;
    switch (temp_r0) {
    case 0:
        temp_r0_2 = m_ctx;
        if (!(temp_r0_2->m_10->m_a8 & 0x200)) {
            if ((temp_r0_3 = sub_DllBattle_00077BDC(temp_r0_2)) != 0) {
                temp_r8 = &m_msg;
                temp_r0_3_c = temp_r0_3;
                { Unk_DllBattle_Ctx *c14_0 = m_ctx; temp_r7 = c14_0->m_815; }
                sub_DllBattle_0007A520(temp_r8, 1, 0x3D);
                sub_DllBattle_0007A4E8(temp_r8, temp_r7);
                sub_DllBattle_0007A4E8(temp_r8, temp_r0_3_c);
                sub_DllBattle_0007A56C(m_target, &m_msg);
            }
        }
        *seq += 1;
    case 1:
        if (f_DllBattle_0007B274(m_target) == 0) break;
        sub_DllBattle_00077B18(this);
        if (!(sub_DllBattle_00077A8C(reinterpret_cast<u8 *>(this)) == 0)) {
            *seq += 1;
            break;
    case 2:
            if (sub_DllBattle_00077990(this) == 0) break;
        }
        return true;
    }
    return false;
}
