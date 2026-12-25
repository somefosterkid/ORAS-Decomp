//! DllBattle:0x000084E4 _ZN17Unk_DllBattle_Cmd8Step84E4EPiPKj
#include "types.h"
#include "DllBattle/Unk_DllBattle_Cmd.h"
extern "C" bool sub_DllBattle_0003A480(Unk_DllBattle_Target *p, u32 id);
extern "C" void sub_DllBattle_0003BD34(Unk_DllBattle_Target *p, u32 id);
extern "C" bool sub_DllBattle_00077D8C(Unk_DllBattle_Slot *s);
extern "C" u32 sub_DllBattle_00077DCC(Unk_DllBattle_Ctx *c, Unk_DllBattle_Slot *s);
u32 Btl_ApplyFiltered(Unk_DllBattle_Ctx *ctx, u32 id);

bool Unk_DllBattle_Cmd::Step84E4(int *seq, const u32 *args) {
    u32 i = args[0] & 0xff;
    Unk_DllBattle_Slot *s = m_table->slot(i);
    Unk_DllBattle_Ctx *ctx = m_ctx;
    u32 f = f_DllBattle_0007969C(ctx, m_table, i);
    u32 id = f == 10 ? 0xff : Btl_ApplyFiltered(ctx, f);
    bool show = id != 0xff && BtlTargetCanShow(m_target, id);
    switch (*seq) {
    case 0:
        if (!show) {
            return true;
        }
        if (sub_DllBattle_00077DCC(m_ctx, s) < 0x96) {
            return true;
        }
        if (!sub_DllBattle_00077D8C(s)) {
            return true;
        }
        sub_DllBattle_0003BD34(m_target, id);
        ++*seq;
        break;
    case 1:
        if (sub_DllBattle_0003A480(m_target, id)) {
            ++*seq;
        }
        break;
    default:
        return true;
    }
    return false;
}
