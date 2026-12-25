#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "DllBattle/sub_DllBattle_00078E88.h"

//! DllBattle:0x0000DCC0 _ZN17Unk_DllBattle_Cmd8StepDCC0EPiPKj
bool Unk_DllBattle_Cmd::StepDCC0(int *seq, const u32 *args) {
    switch (*seq) {
    case 0: {
        Unk_DllBattle_Ctx *ctx = m_ctx;
        u32 o = f_DllBattle_0007969C(ctx, m_table, (u8)args[0]);
        s32 view = o != 10 ? sub_DllBattle_00078E88(ctx, o) : 0xff;
        u32 mode = args[1];
        f_DllBattle_000413F8(m_target, view, mode == 0);
        ++*seq;
        break;
    }
    case 1:
        return !IsBusy();
    }
    return false;
}
