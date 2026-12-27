//@flags: fpreg
//! DllBattle:0x0002ED6C sub_DllBattle_0002ED6C
#include "types.h"
#include "DllBattle/BtlSpecialMove.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
extern "C" u8 sub_DllBattle_0007CA20(const void *);

extern "C" s32 sub_DllBattle_000003C0(Unk_DllBattle_ItemTable *table, u16 waza, u8 param);
extern "C" u32 sub_DllBattle_00000BA8(Unk_FSPart *part, u16 waza, u16 count, void *owner);
extern "C" void sub_DllBattle_00000BB0(Unk_DllBattle_PokeCore *core, u16 a, void *b, u16 waza, void *owner);
extern "C" s32 sub_DllBattle_000317C8(BtlSpecialMove *self, BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, u16 waza, bool *counts, u8 *result);
extern "C" u32 sub_DllBattle_00069B24(CmdPacketBuf *buf, u16 cmd, u16 size, u32 value);
extern "C" void sub_DllBattle_0006B6FC(CmdPacketBuf *buf, u32 pos, u8 cmd, ...);
extern "C" void sub_DllBattle_00071F78(CmdPacketBuf *buf, u8 cmd, ...);
extern "C" u8 sub_DllBattle_00072018(Unk_DllBattle_EntryList10 *list, u8 id);
extern "C" u8 sub_DllBattle_00075B9C(BtlServer *server, u8 client);
extern "C" u8 sub_DllBattle_0007A770(u8 id);

static __forceinline s32 GetMoveParam(const Unk_DllBattle_NodeMgr *mgr, s32 waza, u8 param) {
    u16 id = waza;
    u8 kind = param;
    return sub_DllBattle_000003C0(mgr->m_items, id, kind);
}

// id of the pokemon at this place in the client's party, 0x1f = none
static __forceinline u8 GetPokeId(u8 client, u32 index) {
    if (client < 4 && index < 6) {
        return data_DllBattle_000DB25B[client] + index;
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0x1F;
}

// place of the pokemon in the party, 6 = not there
static __forceinline u8 FindMember(const BtlPartyList_Party *party, u8 id) {
    for (s32 i = 0; i < party->m_count; i++) {
        if (party->m_member[i]->m_19 == id) {
            return i;
        }
    }
    return 6;
}

// counts the move when the player's own pokemon used it
static __forceinline void CountMove(const Unk_DllBattle_NodeMgr *mgr, BtlServerFlow *flow, u8 client, u16 waza) {
    u16 waza_s = waza;
    BtlServer *server = flow->m_4;
    if (server->m_rule->m_4b != 1 && server->m_815 == client && GetMoveParam(mgr, waza_s, 0x12) != 1) {
        sub_DllBattle_00000BA8(server->m_rule->m_80, waza, 1, server->m_0);
    }
}

static __forceinline void SyncPoke(BtlServer *server, u8 id, u16 waza) {
    Unk_DllBattle_PokeParam *a = server->m_428.GetMember(id);
    Unk_DllBattle_PokeParam *b = server->m_88.GetMember(id);
    BtlServerRef38 *ref38 = server->m_38;
    void *owner = server->m_0;
    Unk_DllBattle_PokeCore *coreA = a->m_0;
    Unk_DllBattle_BtlRule *rule = server->m_rule;
    Unk_DllBattle_PokeCore *coreB = b->m_0;
    void *ref = ref38->m_40;
    const Unk_DllBattle_BtlRuleField *field = &rule->m_4;
    sub_DllBattle_00000BB0(coreA, field->m_16, ref, waza, owner);
    sub_DllBattle_00000BB0(coreB, field->m_16, ref, waza, server->m_0);
}

extern "C" s32 sub_DllBattle_0002ED6C(BtlSpecialMove *self, BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, u16 waza,
                                      u32 moveIndex, u32 partyIndex, u8 *result) {
    u16 h1 = waza;
    u8 client = sub_DllBattle_0007A770(sub_DllBattle_0007CA20(poke));
    u8 pos;
    Unk_DllBattle_PokeParam *target;
    u8 range;
    target = 0;
    range = 0;
    pos = 10;
    if (partyIndex != 6) {
        u8 id = GetPokeId(client, partyIndex);
        u8 h0 = client;
        BtlPartyList_Party *party = flow->m_8->Get(h0);
        u8 count = sub_DllBattle_00075B9C(flow->m_4, client);
        u8 index = FindMember(party, id);
        target = flow->m_8->GetMember(id);
        pos = sub_DllBattle_00072018(&flow->m_120c, id);
        range = index < count ? 0 : 2;
        if (flow->m_4->m_rule->m_1 == 3 && range == 2 && index < 3) {
            range = 1;
        }
    }
    const Unk_DllBattle_NodeMgr *mgr = &data_DllBattle_001092B0;
    sub_DllBattle_0007132C(flow->m_cmd, 0x69, 0x22, client, waza, 0xFFFF0000);
    s32 kept = 0x10;
    if (GetMoveParam(mgr, waza, kept) == 4) {
        bool counts;
        s32 done = sub_DllBattle_000317C8(self, flow, poke, waza, &counts, result);
        if (counts) {
            CountMove(mgr, flow, client, waza);
        }
        if (done != 0) {
            return 2;
        }
        return 0;
    }
    if (GetMoveParam(mgr, h1, 0xE) == 3) {
        CountMove(mgr, flow, client, h1);
        return 1;
    }
    if (range != 0 || pos == 10) {
        bool ok = false;
        for (u32 i = 0; i < 19; i++) {
            u8 h2 = range;
            if (GetMoveParam(mgr, waza, data_DllBattle_000DC0E4[i].m_param) != 0) {
                u8 when = data_DllBattle_000DC0E4[i].m_when;
                if (when == 0 || (when == 1 && h2 < 2 && pos != 10)) {
                    ok = true;
                    break;
                }
            }
        }
        if (!ok) {
            sub_DllBattle_0007132C(flow->m_cmd, 0x69, 0xCA, 0xFFFF0000);
            return 0;
        }
    }
    {
        bool worked = false;
        u32 packet = sub_DllBattle_00069B24(flow->m_cmd, 0x57, 0x6E, 0);
        {
            BtlStateSave save(&flow->m_state);
            for (u32 i = 0; i < 19; i++) {
                const BtlSpecialMoveEntry &entry = data_DllBattle_000DC0E4[i];
                s32 value = GetMoveParam(mgr, waza, entry.m_param);
                if (value != 0) {
                    if ((self->*entry.m_func)(flow, target, waza, value, moveIndex)) {
                        worked = true;
                    }
                }
            }
            if (worked) {
                sub_DllBattle_0006B6FC(flow->m_cmd, packet, 0x57, pos, pos != 10 ? 0x26E : 0x27A);
                CountMove(mgr, flow, client, waza);
                SyncPoke(flow->m_4, target->m_19, waza);
            } else {
                sub_DllBattle_0007132C(flow->m_cmd, 0x69, 0x46, 0xFFFF0000);
            }
        }
    }
    sub_DllBattle_00071F78(flow->m_cmd, 0x56, 0x7D0);
    return 0;
}
