//! DllBattle:0x00024290 sub_DllBattle_00024290
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/BtlDamageApply.h"
#include "DllBattle/sub_DllBattle_0007A934.h"


static __forceinline bool RaiseRanks(s8 *p)
{
    bool raised = false;
    if (p[0] < 6) {
        p[0] = 6;
        raised = true;
    }
    if (p[1] < 6) {
        p[1] = 6;
        raised = true;
    }
    if (p[2] < 6) {
        p[2] = 6;
        raised = true;
    }
    if (p[3] < 6) {
        p[3] = 6;
        raised = true;
    }
    if (p[4] < 6) {
        p[4] = 6;
        raised = true;
    }
    if (p[5] < 6) {
        p[5] = 6;
        raised = true;
    }
    if (p[6] < 6) {
        p[6] = 6;
        raised = true;
    }
    return raised;
}

static __forceinline void PushRaise(CmdPacketBuf *cmd, const u8 *args)
{
    sub_DllBattle_00071F78(cmd, 0xD, args[4]);
}

extern "C" bool sub_DllBattle_00024290(BtlServerFlow *flow, const u8 *args)
{
    Unk_DllBattle_PokeParam *poke = flow->m_8->GetMember(args[4]);
    if (sub_DllBattle_0007A934(poke, 0xD)) {
        PushRaise(flow->m_cmd, args);
        return RaiseRanks(poke->m_rank);
    }
    return false;
}
