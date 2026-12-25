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
    s32 value;
    u8 value2;
    u8 value3;
    u8 value4;
    Unk_DllBattle_Ctx *ctx;
    Unk_DllBattle_this_00005DF4 *object;
    value = *seq;
    switch (value) {
    case 0:
        ctx = m_ctx;
        if (!(ctx->m_10->m_a8 & 0x200)) {
            if ((value2 = sub_DllBattle_00077BDC(ctx)) != 0) {
                object = &m_msg;
                value3 = value2;
                Unk_DllBattle_Ctx *ctx2 = m_ctx; value4 = ctx2->m_815;  // needed for the match
                sub_DllBattle_0007A520(object, 1, 0x3D);
                sub_DllBattle_0007A4E8(object, value4);
                sub_DllBattle_0007A4E8(object, value3);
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
