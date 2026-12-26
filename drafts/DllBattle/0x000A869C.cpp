//@flags: fpreg
//! DllBattle:0x000A869C sub_DllBattle_000A869C
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00031424.h"
#include "DllBattle/Btl_CmdSkill.h"
extern "C" void sub_DllBattle_0006D88C(Unk_sub_DllBattle_00031424_Ctx *flow, void *rec);
extern "C" void *sub_DllBattle_0006FCCC(void *queue, u32 kind, u32 mon);
extern "C" void sub_DllBattle_000A869C(Unk_sub_DllBattle_00031424_Ctx *flow, Unk_sub_DllBattle_00031424_Mon *mon, s32 count) {
    Unk_sub_DllBattle_00031424_Ctx *flow_c = flow;
    u8 id = mon->m_19;
    Btl_CmdKind3 *rec = static_cast<Btl_CmdKind3 *>(sub_DllBattle_0006FCCC(flow_c->m_437c, 3, id));
    const s32 &k = 2;
    const s32 &k_2 = 0x35F;
    rec->m_04.Setup(k, k_2);
    Unk_00051210 *msg = &rec->m_04;
    msg->AddArg(id);
    Unk_00051210 *msg_s = msg;
    msg_s->AddArg(count);
    sub_DllBattle_0006D88C(flow_c, rec);
}
