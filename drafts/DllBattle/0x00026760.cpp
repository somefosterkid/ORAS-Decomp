//@flags: fpreg
//! DllBattle:0x00026760 sub_DllBattle_00026760
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "Unk_Rec4_DllBattle_00026760.h"

extern "C" s32 sub_DllBattle_000259FC(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, BtlPokeSet *targets, BtlDamageRec *damage, BtlWazaRef *waza, BtlFlowRule *rule, u32 rate, u32 option);
extern "C" void sub_DllBattle_00064BE0(BtlServerFlow *flow, BtlDamageRec *damage, Unk_DllBattle_PokeParam *attacker, BtlPokeSet *targets, BtlWazaRef *waza, u32 rate, s32 ratio, u32 *out);
extern "C" s32 sub_DllBattle_00067880(BtlServerFlow *flow, Unk_DllBattle_PokeParam *attacker, Unk_DllBattle_PokeParam *target, BtlWazaRef *waza, s32 flag);
extern "C" s16 sub_DllBattle_00069B24(CmdPacketBuf *buf, u32 cmd, u32 a, u32 b);
extern "C" void sub_DllBattle_00071F78(CmdPacketBuf *buf, u32 cmd, ...);
extern "C" u8 sub_DllBattle_00072018(Unk_DllBattle_EntryList10 *list, u8 id);
extern "C" s32 sub_DllBattle_0007399C(Unk_DllBattle_PokeParam *poke);

static __forceinline Unk_DllBattle_PokeParam *GetTarget(BtlPokeSet *targets, u32 i)
{
    Unk_DllBattle_PokeParam *poke = targets->at(i);
    if (poke == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    return poke;
}

// 0x00064B20, inlined
static __forceinline s32 ApplyDamage(BtlServerFlow *const &flow, BtlWazaRef *waza, Unk_DllBattle_PokeParam *poke, BtlPokeSet *const &targets, BtlDamageRec *damage, BtlFlowRule *rule, u32 option)
{
    u8 count = damage->m_count;
    if (!count) {
        return 0;
    }
    s32 result = sub_DllBattle_000259FC(flow, poke, targets, damage, waza, rule, damage->m_4, option);
    BtlEventScope scope(flow);
    BtlEventVar_SetPoke(3, poke);
    sub_DllBattle_0007180C(0x12, waza->m_waza);
    sub_DllBattle_0007180C(0x16, waza->m_type);
    sub_DllBattle_0007180C(0x33, result);
    scope.Call(0x55);
    return result;
}

static __forceinline void Put(CmdPacketBuf *buf, const u32 &value)
{
    if (buf->m_size >= 0x1770) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    buf->m_data[buf->m_size++] = value;
}

static __forceinline void PutWazaEffect(CmdPacketBuf *buf, u8 from, u8 to, u16 waza, u8 index, u8 arg)
{
    sub_DllBattle_00071F78(buf, 0x37, from, to, waza, index, arg);
}

// more than one hit, each from the second on at half strength
static __forceinline s16 Reserve(CmdPacketBuf *const &buf, u32 cmd)
{
    u32 number = cmd;
    return sub_DllBattle_00069B24(buf, number, 0x6e, 0);
}

static __forceinline void ReserveBoth(BtlServerFlow *flow, Unk_Rec4_DllBattle_00026760 *rec)
{
    rec->m_0 = Reserve(flow->m_cmd, 0x4a);
    rec->m_2 = Reserve(flow->m_cmd, 0x37);
}

static __forceinline bool IsHalved(const BtlFlowRule *rule)
{
    return rule->m_3 == 0 && rule->m_0 > 1;
}

static __forceinline void Step1(BtlServerFlow * &flow, Unk_DllBattle_PokeParam *attacker, u8 partner, Unk_DllBattle_PokeParam *target) {
    if (!sub_DllBattle_0007A934(target, 0xd)) {
        u8 v_19 = target->m_19;
        sub_DllBattle_0007132C(flow->m_cmd, 0x6a, 0, v_19, 0xffff0000);
    }
    if (partner != 10) {
        CmdPacketBuf *buf = flow->m_cmd;
        sub_DllBattle_00071F78(buf, 0x57, sub_DllBattle_00072018(&flow->m_120c, attacker->m_19), 0x2cb);
    }
}
static __forceinline void Step2(BtlServerFlow * &flow, Unk_DllBattle_PokeParam *target, const u32 &value) {
    Unk_DllBattle_PokeParam * target_in = target;
    if (target_in->m_12 != 0) {
        BtlEventScope scope(flow);
        BtlEventVar_SetPoke(2, target_in);
        sub_DllBattle_0007180C(0x2f, value);
        s32 val = 0x9c;
        scope.Call(val);
    }
}
extern "C" s32 sub_DllBattle_00026760(BtlServerFlow *flow, BtlWazaRef *waza, Unk_DllBattle_PokeParam *attacker, BtlPokeSet *targets, u32 rate, Unk_Rec4_DllBattle_00026760 *rec)
{
    u8 partner = 10;
    const int &k0 = 0;
    s32 total = 0;
    Unk_DllBattle_PokeParam *target = GetTarget(targets, k0);
    flow->m_1092 = target->m_19;
    if (flow->m_4->m_81c & 4) {
        {
            u8 rc = sub_DllBattle_00072018(&flow->m_120c, target->m_19);
            partner = rc;
        }
        if (partner != 10) {
            CmdPacketBuf *buf = flow->m_cmd;
            sub_DllBattle_00071F78(buf, 0x58, sub_DllBattle_00072018(&flow->m_120c, attacker->m_19), partner, 0x2ba);
        }
    }
    u32 option = 0;
    bool weaker = IsHalved(flow->m_db8);
    {
        u32 count = 0;
        u32 i = 0;
        while (i < flow->m_db8->m_0) {
            s32 before = sub_DllBattle_0007399C(attacker);
            s32 ratio;
            if (weaker && i != 0) {
                ratio = 0x800;
            } else {
                if (i == 0) {
                    ReserveBoth(flow, rec);
                } else {
                    PutWazaEffect(flow->m_cmd, flow->m_db4->m_2, flow->m_db4->m_3, waza->m_waza, i, 1);
                }
                ratio = 0x1000;
            }
            sub_DllBattle_00064BE0(flow, flow->m_1270, attacker, targets, waza, rate, ratio, i == 0 ? &flow->m_4668 : 0);
            total += ApplyDamage(flow, waza, attacker, targets, flow->m_1270, flow->m_db8, option);
            count++;
            CmdPacketBuf *buf = flow->m_cmd;
            sub_DllBattle_000677E0(buf, 0x70);
            Put(buf, 1);
            Put(buf, 0);
            if (!sub_DllBattle_0007A934(target, 0xd) || !sub_DllBattle_0007A934(attacker, 0xd)) {
                break;
            }
            const u32 &value = 1;
            Step2(flow, target, value);
            if (sub_DllBattle_0007399C(attacker) == 2 && before != 2) {
                break;
            }
            if (flow->m_db8->m_2 && !sub_DllBattle_00067880(flow, attacker, target, waza, 0)) {
                break;
            }
            i++;
        }
        if (count != 0) {
            if (flow->m_db8->m_5 < 7) {
                sub_DllBattle_0007132C(flow->m_cmd, 0x69, 0x52, 0xffff0000);
            } else if (flow->m_db8->m_5 > 7) {
                sub_DllBattle_0007132C(flow->m_cmd, 0x69, 0x51, 0xffff0000);
            }
            sub_DllBattle_0007132C(flow->m_cmd, 0x69, 0x21, count, 0xffff0000);
        }
    }
    Step1(flow, attacker, partner, target);
    flow->m_1092 = 0x1f;
    return total;
}
