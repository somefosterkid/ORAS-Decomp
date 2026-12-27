//@flags: fpreg
//! DllBattle:0x000A8A38 sub_DllBattle_000A8A38
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_sub_DllBattle_00031424.h"
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/Btl_CmdSkill.h"
#include "DllBattle/Btl_CmdKind12.h"
#include "DllBattle/Btl_CmdKind22.h"
#include "DllBattle/sub_DllBattle_000003E0.h"

extern "C" bool sub_DllBattle_00088DB4(u32 cond, s32 arg, Unk_DllBattle_PokeParam *mon, s32 other, Unk_00051210 *msg);
extern "C" void *sub_DllBattle_0006FCCC(void *queue, u32 kind, u32 mon);
extern "C" void sub_DllBattle_0006D88C(Unk_sub_DllBattle_00031424_Ctx *flow, void *rec);
extern "C" u32 sub_DllBattle_0007399C(Unk_DllBattle_PokeParam *mon);
extern "C" void sub_DllBattle_000A869C(Unk_sub_DllBattle_00031424_Ctx *flow, Unk_DllBattle_PokeParam *mon, s32 count);
extern void *data_DllBattle_001092B0[];

static __forceinline Btl_Condition TurnCondition(u8 turns) {
    Btl_Condition cond;
    cond.raw = 0;
    cond.type = 2;
    cond.turns = turns;
    cond.value = 0;
    return cond;
}

static __forceinline void SetForm(Btl_CmdKind22 *rec, u8 mon, const u8 &form) {
    rec->m_4 = mon;
    rec->m_5 = form;
}

// the pokemon falls asleep once the condition is over
static __forceinline void AddCondition(const u16 &cond, s32 turns, Unk_sub_DllBattle_00031424_Ctx *flow, Unk_DllBattle_PokeParam *mon, const u8 &certain) {
    if (turns > 0 && !sub_DllBattle_0007399C(mon)) {
        u8 id = mon->m_19;
        Btl_RequestCondition *rec = static_cast<Btl_RequestCondition *>(sub_DllBattle_0006FCCC(flow->m_437c, 0xB, id));
        rec->unk_C = certain;
        rec->unk_4 = cond;
        rec->unk_8 = TurnCondition(turns);
        rec->unk_F = id;
        sub_DllBattle_0006D88C(flow, rec);
    }
}

// what follows when a condition has run out
extern "C" void sub_DllBattle_000A8A38(Unk_sub_DllBattle_00031424_Ctx *flow, Unk_DllBattle_PokeParam *mon, u32 cond, s32 arg) {
    u32 cond_c = cond;
    Unk_00051210 msg;
    msg.Clear();
    if (sub_DllBattle_00088DB4(cond_c, arg, mon, 0, &msg)) {
        Btl_CmdKind3 *rec = static_cast<Btl_CmdKind3 *>(sub_DllBattle_0006FCCC(flow->m_437c, 3, mon->m_19));
        rec->m_04 = msg;
        sub_DllBattle_0006D88C(flow, rec);
    }
    u8 * h0 = flow->m_437c;
    switch (cond_c) {
    case 0x14:
        {
            sub_DllBattle_000A869C(flow, mon, 0);
            u8 id = mon->m_19;
            Btl_CmdKind12 *rec = static_cast<Btl_CmdKind12 *>(sub_DllBattle_0006FCCC(h0, 0x12, id));
            rec->m_4 = id;
            sub_DllBattle_0006D88C(flow, rec);
            break;
        }
    case 0xE:
        AddCondition(2, sub_DllBattle_000003E0(data_DllBattle_001092B0[21], 3) + 2, flow, mon, 1);
        break;
    case 0x13:
        {
            Unk_sub_DllBattle_00031424_Ctx * flow_in = flow;
            Btl_CmdKind22 *rec = static_cast<Btl_CmdKind22 *>(sub_DllBattle_0006FCCC(flow_in->m_437c, 0x22, mon->m_19));
            Btl_CmdKind22 * rec_in = rec;
            s8 h1 = mon->m_19;
            rec_in->m_4 = h1;
            rec_in->m_5 = 7;
            sub_DllBattle_0006D88C(flow_in, rec_in);
            break;
        }
    case 0xF:
        {
            Btl_CmdKind22 *rec = static_cast<Btl_CmdKind22 *>(sub_DllBattle_0006FCCC(flow->m_437c, 0x22, mon->m_19));
            Btl_CmdKind22 * rec_in_2 = rec;
            rec_in_2->m_4 = mon->m_19;
            rec_in_2->m_5 = 1;
            sub_DllBattle_0006D88C(flow, rec_in_2);
            break;
        }
    }
}
