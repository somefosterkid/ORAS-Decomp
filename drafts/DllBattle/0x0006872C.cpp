//@flags: fpreg
//! DllBattle:0x0006872C sub_DllBattle_0006872C
#include "DllBattle/BtlEventVar.h"

extern "C" __softfp s32 sub_DllBattle_00067FC0(BtlServerFlow *, Unk_DllBattle_PokeParam *, Unk_DllBattle_PokeParam *, u32, BtlHitOption, bool, float);
extern "C" void sub_DllBattle_00068120(BtlServerFlow *, Unk_DllBattle_PokeParam *, Unk_DllBattle_PokeParam *, u32, BtlHitOption, bool, bool, u32);
extern "C" void sub_DllBattle_00071934(BtlServerFlow *, BtlHandRecord *);

static __forceinline u32 AskItem(BtlServerFlow *flow, Unk_DllBattle_PokeParam *attacker, Unk_DllBattle_PokeParam *poke, BtlHandRecord *record)
{
    sub_DllBattle_000718D0();
    BtlEventVar_SetPoke(3, attacker);
    BtlEventVar_SetPoke(4, poke);
    sub_DllBattle_0007180C(0x40, record);
    sub_DllBattle_0007126C(0x1E, 0);
    sub_DllBattle_000716F0(flow, 0x69);
    u16 item = sub_DllBattle_00071668(0x1E);
    sub_DllBattle_000715CC();
    return item;
}

static __forceinline void TellItem(BtlServerFlow *flow, Unk_DllBattle_PokeParam *attacker, Unk_DllBattle_PokeParam *poke, BtlHandRecord *record, u32 item)
{
    sub_DllBattle_000718D0();
    BtlEventVar_SetPoke(3, attacker);
    BtlEventVar_SetPoke(4, poke);
    sub_DllBattle_0007180C(0x40, record);
    sub_DllBattle_0007180C(0x1E, item);
    sub_DllBattle_000716F0(flow, 0x6A);
    sub_DllBattle_000715CC();
}

//softfp-evidence: DllBattle:0x0006872C reads its float argument from the stack (vldr s16,[sp,#0x48]), not from s0
static inline void Part_sub_DllBattle_0006872C(BtlServerFlow *flow, Unk_DllBattle_PokeParam *attacker, u32 item_l, Unk_DllBattle_PokeParam *poke_l, BtlHandRecord *record, BtlHitOption v, bool noCount) {
    BtlServerFlow *flow_s = flow;
    sub_DllBattle_00068120(flow, poke_l, attacker, item_l, v, noCount, 0, 0);
    if (!noCount) {
        sub_DllBattle_00071934(flow_s, record);
        record->clear();
    }
}
extern "C" __softfp s32 sub_DllBattle_0006872C(BtlServerFlow *flow, Unk_DllBattle_PokeParam *attacker, Unk_DllBattle_PokeParam *poke, s32 a3, u32 item, BtlHitOption a5, float rate)
{
    u32 item_l = item;
    flow->m_record.clear();
    BtlHandRecord *record = &flow->m_record;
    if (item_l == 0xFFFF) {
        item_l = AskItem(flow, attacker, poke, record);
        if (item_l == 0 || item_l == 0xFFFF) {
            return 0;
        }
    } else {
        TellItem(flow, attacker, poke, record, item_l);
    }
    sub_DllBattle_000718D0();
    BtlEventVar_SetPoke(3, attacker);
    BtlEventVar_SetPoke(4, poke);
    sub_DllBattle_0007180C(0x1E, item_l);
    sub_DllBattle_0007126C(0x1F, a5.m_raw);
    sub_DllBattle_000716F0(flow, 0x6B);
    BtlHitOption v;
    v.m_raw = sub_DllBattle_00071668(0x1F);
    sub_DllBattle_000715CC();
    bool noCount = flow->m_record.m_count == 0;
    if (sub_DllBattle_00067FC0(flow, poke, attacker, item_l, v, 0, rate) != 0) {
        return 0;
    }
    Part_sub_DllBattle_0006872C(flow, attacker, item_l, poke, record, v, noCount);
    return 1;
}
