//@flags: fpreg
//! DllBattle:0x000A8754 sub_DllBattle_000A8754
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_sub_DllBattle_00031424.h"
#include "DllBattle/Btl_CmdSkill.h"
#include "DllBattle/Btl_RecEvent0A.h"
#include "DllBattle/sub_DllBattle_0006FCCC.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"

extern "C" u32 sub_DllBattle_0007A934(Unk_DllBattle_PokeParam *mon, u32 which);
extern "C" s32 sub_DllBattle_000D2104(Unk_DllBattle_PokeParam *mon, u32 cond);
extern "C" void sub_DllBattle_0001CC04(Unk_sub_DllBattle_00031424_Ctx *flow, Unk_DllBattle_PokeParam *mon, u32 cond, s32 damage);
extern "C" u32 sub_DllBattle_00077808(u32 code);
extern "C" u32 sub_DllBattle_0006FBFC(Unk_DllBattle_PokeParam *mon, u32 move);
extern "C" void sub_DllBattle_000A8514(Unk_sub_DllBattle_00031424_Ctx *flow, Unk_DllBattle_PokeParam *mon);
extern "C" void sub_DllBattle_000A869C(Unk_sub_DllBattle_00031424_Ctx *flow, Unk_DllBattle_PokeParam *mon, u8 count);
extern "C" void sub_DllBattle_000A8C2C(Unk_sub_DllBattle_00031424_Ctx *flow, Unk_DllBattle_PokeParam *mon);

static __forceinline bool IsDead(Unk_DllBattle_PokeParam *mon) {
    if (sub_DllBattle_0007A934(mon, 0xD) == 0) {
        return true;
    }
    return false;
}

static __forceinline bool IsFull(Unk_DllBattle_PokeParam *mon) {
    if (sub_DllBattle_0007A934(mon, 0xD) == sub_DllBattle_0007A934(mon, 0xE)) {
        return true;
    }
    return false;
}

// the turns a condition word holds
static __forceinline u8 CondTurns(u32 code) {
    u32 type = code & 7;
    u8 turns;
    if (type == 2 || type == 4) {
        turns = (code << 23) >> 26;
    } else {
        turns = 0;
    }
    return turns;
}

static __forceinline u32 HpShare(Unk_DllBattle_PokeParam *mon) {
    u32 hp = sub_DllBattle_0007A934(mon, 0xE) / 16;
    if (hp == 0) {
        hp = 1;
    }
    return hp;
}

static __forceinline void Recover15(Unk_sub_DllBattle_00031424_Ctx *flow, Unk_DllBattle_PokeParam *mon) {
    if (!IsFull(mon)) {
        u8 id = mon->m_19;
        Btl_CmdKind4 *rec = reinterpret_cast<Btl_CmdKind4 *>(sub_DllBattle_0006FCCC(flow->m_437c, 5, id));
        rec->m_06 = id;
        rec->m_07 = 0x1F;
        u32 share = HpShare(mon);
        rec->m_04 = share;
        rec->m_08.Setup(2, 0x2E3);
        rec->m_08.AddArg(id);
        sub_DllBattle_0006D88C(flow, rec);
    }
}

static __forceinline void Recover23(Unk_sub_DllBattle_00031424_Ctx *flow, Unk_DllBattle_PokeParam *mon) {
    if (!(sub_DllBattle_0007A934(mon, 0xD) == sub_DllBattle_0007A934(mon, 0xE)) && !(sub_DllBattle_0007A934(mon, 0xD) == 0)) {
        u8 id = mon->m_19;
        Btl_CmdKind4 *rec = reinterpret_cast<Btl_CmdKind4 *>(sub_DllBattle_0006FCCC(flow->m_437c, 5, id));
        rec->m_06 = id;
        rec->m_07 = 0x1F;
        u32 share = HpShare(mon);
        rec->m_04 = share;
        rec->m_08.Setup(2, 0x25C);
        rec->m_08.AddArg(id);
        sub_DllBattle_0006D88C(flow, rec);

    }
}

extern "C" void sub_DllBattle_000A8754(Unk_sub_DllBattle_00031424_Ctx *flow, Unk_DllBattle_PokeParam *mon, u32 cond) {
    if (IsDead(mon)) {
        return;
    }
    s32 damage = sub_DllBattle_000D2104(mon, cond);
    if (damage != 0) {
        sub_DllBattle_0001CC04(flow, mon, cond, damage);
    }
    switch (cond) {
    case 0x12:
        sub_DllBattle_000A8514(flow, mon);
        break;
    case 0x15:
        Recover15(flow, mon);
        break;
    case 0x23:
        Recover23(flow, mon);
        break;
    case 8:
        sub_DllBattle_000A8C2C(flow, mon);
        break;
    case 0x14:
        if (!IsDead(mon)) {
            s32 left = CondTurns(mon->m_1c[0x14]) - mon->m_c8;
            if (left > 0) {
                sub_DllBattle_000A869C(flow, mon, left);
            }
        }
        break;
    case 0x17:
        if (!sub_DllBattle_0006FBFC(mon, sub_DllBattle_00077808(mon->m_1c[0x17]))) {
            u8 id = mon->m_19;
            Btl_RecEvent0A *rec = reinterpret_cast<Btl_RecEvent0A *>(sub_DllBattle_0006FCCC(flow->m_437c, 0xA, id));
            Btl_RecEvent0A *to = rec;
            to->m_4 = 0x17;
            to->m_5 = id;
            rec->m_11 = 1;
            sub_DllBattle_0006D88C(flow, rec);
        }
        break;
    }
}
