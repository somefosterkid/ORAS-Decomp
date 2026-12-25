//@flags: fpreg
//! DllBattle:0x00026CB0 sub_DllBattle_00026CB0
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllField/FieldSysChain.h"
#include "Unk_Rec4_DllBattle_00026760.h"

extern "C" void sub_DllBattle_00000468(void *work, s32 id);
extern "C" s32 sub_DllBattle_00064B20(BtlServerFlow *flow, BtlWazaRef *waza, Unk_DllBattle_PokeParam *poke, BtlPokeSet *targets, BtlDamageRec *damage, BtlFlowRule *rule, BtlHitOption option);
extern "C" BtlServerFlow * sub_DllBattle_00064BE0(BtlServerFlow *flow, BtlDamageRec *damage, Unk_DllBattle_PokeParam *attacker, BtlPokeSet *targets, BtlWazaRef *waza, u32 rate, s32 ratio, u32 *out);
extern "C" s16 sub_DllBattle_00069B24(CmdPacketBuf *buf, u32 cmd, u32 a, u32 b);
extern "C" void sub_DllBattle_0006F3F4(BtlPokeSet *set, Unk_DllBattle_PokeParam *poke);
extern "C" void sub_DllBattle_0006F5B4(BtlPokeSet *set);
extern "C" u32 sub_DllBattle_0007A770(u32 id);

static __forceinline bool IsSameSide(u32 a, u32 b)
{
    if (a == 0x1f || b == 0x1f) return false;
    u32 x = a >= 12 ? 1 : 0;
    u32 y = b >= 12 ? 1 : 0;
    return x == y;
}

// the pokemon of src that stand on the side of id (same) or against it
static __forceinline void Collect(BtlPokeSet *dst, BtlPokeSet *const &src, u32 num, u32 id, bool same)
{
    sub_DllBattle_0006F5B4(dst);
    for (u32 i = 0; i < num; i++) {
        Unk_DllBattle_PokeParam *poke = src->at(i);
        if (IsSameSide(id, poke->m_19) == same) {
            sub_DllBattle_0006F3F4(dst, poke);
        }
    }
}

// the same without the counts taken first
static __forceinline void CollectAll(BtlPokeSet *dst, BtlPokeSet *src, const Unk_DllBattle_PokeParam *attacker, bool same)
{
    sub_DllBattle_0006F5B4(dst);
    u32 num = src->m_count;
    u32 id = attacker->m_19;
    for (u32 i = 0; i < num; i++) {
        Unk_DllBattle_PokeParam *poke = src->at(i);
        if (IsSameSide(id, poke->m_19) == same) {
            sub_DllBattle_0006F3F4(dst, poke);
        }
    }
}

static __forceinline s16 Reserve(CmdPacketBuf *buf, const u32 &cmd)
{
    u32 number = cmd;
    return sub_DllBattle_00069B24(buf, number, 0x6e, 0);
}

static __forceinline void ReserveBoth(BtlServerFlow *flow, Unk_Rec4_DllBattle_00026760 *rec)
{
    rec->m_0 = Reserve(flow->m_cmd, 0x4a);
    rec->m_2 = Reserve(flow->m_cmd, 0x37);
}

static __forceinline void AddRecord(Unk_DllBattle_BtlRule *rule, s32 id)
{
    if (rule->m_4b != 1) {
        sub_DllBattle_00000468(&rule->m_7c->m_0->m_1c8d4, id);
    }
}

extern "C" s32 sub_DllBattle_00026CB0(BtlServerFlow *flow, BtlWazaRef *waza, Unk_DllBattle_PokeParam *attacker, BtlPokeSet *targets, u32 rate, Unk_Rec4_DllBattle_00026760 *rec, bool flag)
{
    u32 ratio = targets->m_6f == 1 ? 0x1000 : 0xc00;
    s32 total = 0;
    {
        BtlHitOption option;
        option.m_0 = targets->m_count > 1;
        option.m_1 = flag;
        u32 num = targets->m_count;
        u32 id = attacker->m_19;
        Collect(((BtlPokeSet *) (flow->m_1258)), targets, num, id, true);
        CollectAll(flow->m_125c, targets, attacker, false);
        BtlServerFlow * r_ = sub_DllBattle_00064BE0(flow, flow->m_126c, attacker, flow->m_1258, waza, rate, ratio, &flow->m_4668);
        sub_DllBattle_00064BE0(flow, flow->m_1270, attacker, flow->m_125c, waza, rate, ratio, &flow->m_4668);
        ReserveBoth(flow, rec);
        if (flow->m_1258->m_count != 0) {
            if ((total += sub_DllBattle_00064B20(flow, waza, attacker, flow->m_1258, flow->m_126c, flow->m_db8, option)) != 0 && sub_DllBattle_0007A770(attacker->m_19) == flow->m_4->m_815) {
                AddRecord(flow->m_4->m_rule, 0x6a);
            }
        }
        if (flow->m_125c->m_count != 0) {
            total += sub_DllBattle_00064B20(flow, waza, attacker, flow->m_125c, flow->m_1270, flow->m_db8, option);
        }
    }
    return total;
}
