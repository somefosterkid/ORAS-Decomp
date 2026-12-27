//@flags: fpreg
//! DllBattle:0x00026F4C sub_DllBattle_00026F4C
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/CmdPacketBuf.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

extern "C" const u16 data_DllBattle_000DB28A[];
extern "C" BtlActEntry *sub_DllBattle_0006573C(BtlServerFlow *flow, u32 waza, u32 start);
extern "C" void sub_DllBattle_00070548(BtlServerFlow *flow, BtlActEntry *act, s32 a);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_0007132C(CmdPacketBuf *buf, u8 cmd, ...);

static __forceinline bool FlagGet(const u8 *bits, u32 index)
{
    return (bits[index >> 3] & (1 << (index & 7))) != 0;
}

static __forceinline void FlagSet(u8 *bits, u32 index)
{
    bits[index >> 3] |= 1 << (index & 7);
}

static __forceinline bool IsSameSide(u8 a, u8 b)
{
    if (a == 0x1f || b == 0x1f) return false;
    u32 x = a >= 12 ? 1 : 0;
    u32 y = b >= 12 ? 1 : 0;
    return x == y;
}

static __forceinline u8 IndexOf(const BtlServerFlow *flow, const BtlActEntry *act)
{
    for (int i = 0; i < flow->m_108c; i++) {
        if (&flow->m_actions[i] == act) {
            return i;
        }
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return flow->m_108c;
}

static __forceinline BtlActEntry *FindWaza(u32 waza, const u8 &start, BtlServerFlow *flow)
{
    for (u32 i = start; i < flow->m_108c; i++) {
        if (flow->m_actions[i].m_done) {
            continue;
        }
        const BtlActCode &code = flow->m_actions[i].m_code;
        if (code.m_kind != 1) {
            continue;
        }
        u16 number = code.m_waza;
        if (number == waza) {
            return &flow->m_actions[i];
        }
    }
    return 0;
}

static __forceinline u32 GetKind(const BtlActCode &code)
{
    return code.m_kind;
}

static __forceinline bool Ask1(bool skip)
{
    if (skip) {
        return true;
    }
    return false;
}

static __forceinline BtlActEntry *FindPoke(BtlServerFlow *flow, u32 id, bool skip)
{
    for (u32 i = 0; i < flow->m_108c; i++) {
        if (Ask1(skip) && GetKind(flow->m_actions[i].m_code) == 8) {
            continue;
        }
        if (flow->m_actions[i].m_poke->m_19 == id) {
            return &flow->m_actions[i];
        }
    }
    return 0;
}

// the first action with this move whose user stands on the side of id and has value 0xd
static __forceinline BtlActEntry *FindPartner(BtlServerFlow *flow, u8 id, u32 waza)
{
    for (BtlActEntry *act = sub_DllBattle_0006573C(flow, waza, 0); act; act = FindWaza(waza, IndexOf(flow, act) + 1, flow)) {
        if (IsSameSide(id, act->m_poke->m_19) && sub_DllBattle_0007A934(act->m_poke, 0xd)) {
            return act;
        }
    }
    return 0;
}

// the pokemon whose action comes first in the turn order
static __forceinline Unk_DllBattle_PokeParam *FirstActor(BtlServerFlow *flow, BtlActEntry *const *list, u32 num)
{
    Unk_DllBattle_PokeParam *poke = list[0]->m_poke;
    u8 best = 6;
    for (u32 k = 0; k < num; k++) {
        u8 index = IndexOf(flow, list[k]);
        if (index < best) {
            best = index;
            poke = list[k]->m_poke;
        }
    }
    return poke;
}

extern "C" int sub_DllBattle_00026F4C(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, u32 waza, u32 unused)
{
    u8 targetId;
    u32 i;
    for (i = 0; i < 3; i++) {
        if (data_DllBattle_000DB28A[i] == waza) {
            break;
        }
    }
    BtlActEntry *list[4];
    if (i != 3 && !FlagGet(poke->m_166, 10) && poke->m_20c == 0x1f) {
        u8 id = poke->m_19;
        i = 0;
        for (u32 j = 0; j < 3; j++) {
            u32 other = data_DllBattle_000DB28A[j];
            if (other != waza) {
                BtlActEntry *act = FindPartner(flow, id, other);
                list[i] = act;
                if (act) {
                    if (++i >= 4) {
                        break;
                    }
                }
            }
        }
        u8 h1 = i;
        u8 h0 = (u8)h1;
        if (h0 != 0) {
            {
                Unk_DllBattle_PokeParam *target = FirstActor(flow, list, i);
                targetId = target->m_19;
                FlagSet(poke->m_166, 10);
                target->m_20c = id;
                target->m_20a = waza;
            }
            const s32 &k = 0x480;
            targetId = targetId;
            sub_DllBattle_0007132C(flow->m_cmd, 0x6a, k, id, targetId, 0xffff0000);
            BtlServerFlow *owner = flow;
            BtlActEntry *next = FindPoke(owner, targetId, true);
            if (next && !next->m_done) {
                sub_DllBattle_00070548(owner, next, 0);
            }
            return 1;
        }
    }
    return 0;
}
