#include "DllBattle/Unk_BattleActCtx.h"
#include "proto/sub_0014EA9C.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "proto/sub_DllBattle_000715CC.h"
#include "proto/sub_DllBattle_0007180C.h"
#include "proto/sub_DllBattle_000718D0.h"
#include "proto/sub_003B4B88.h"

extern "C" s32 sub_DllBattle_00069C34(Unk_BattleActCtx* ctx, Unk_DllBattle_PokeParam* a, Unk_DllBattle_PokeParam* b, u32 c);
extern "C" s32 sub_DllBattle_00071934(Unk_BattleActCtx* ctx, Unk_BattleActSub* sub);

//! DllBattle:0x0001E340 Unk_BattleActCtx::checkAction
bool Unk_BattleActCtx::checkAction(const Unk_BattleActCmd* cmd) {
    const Unk_BattleActCmd* cmd_c = cmd;
    Unk_DllBattle_PokeParam* src = 0;
    u32 i = cmd->m_07;
    if (i != 0x1F) {
        Unk_BattleActMonTable* t = m_08;
        if (i >= 24) {
            sub_0014EA9C(0, 0, 0);
        }
        if (t->m_84[i] == 0) {
            sub_0014EA9C(0, 0, 0);
        }
        src = t->m_84[i];
    }
    if (m_120C.f_DllBattle_00072018(cmd_c->m_06) != 0xA) {
        u32 j = cmd_c->m_06;
        Unk_BattleActMonTable* t = m_08;
        if (j >= 24) {
            sub_0014EA9C(0, 0, 0);
        }
        if (t->m_84[j] == 0) {
            sub_0014EA9C(0, 0, 0);
        }
        Unk_DllBattle_PokeParam* dst = t->m_84[j];
        if (sub_DllBattle_0007A934(dst, 0xD) != 0 && sub_DllBattle_00069C34(this, dst, src, cmd_c->m_04) != 0) {
            if (cmd_c->m_08.m_02 & 0x7F) {
                sub_DllBattle_00071934(this, const_cast<Unk_BattleActSub*>(&cmd_c->m_08));
            }
            return true;
        }
    }
    return false;
}
