//! DllBattle:0x000A9D50 sub_DllBattle_000A9D50
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/Unk_DllBattle_000A9D50.h"

extern "C" s32 sub_DllBattle_000A9D50(void *, Unk_DllBattle_000A9D50_Cmd *p) {
    u8 cmd = p->m_cmd;
    void *ctx = p->m_ctx;
    u8 *data = p->m_data;
    if (cmd < 0x68) {
        Unk_DllBattle_000A9D50_Fn f = data_DllBattle_000DC834[cmd];
        if (f != 0) return f(ctx, data);
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}
