//! DllBattle:0x00066B74 sub_DllBattle_00066B74
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "proto/sub_DllBattle_00000440.h"
#include "proto/sub_DllBattle_000004A0.h"
#include "proto/sub_DllBattle_0007A770.h"

extern "C" {
u16 sub_DllBattle_0006D414(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, s32 a2);
void sub_DllBattle_0006B010(BtlServerFlow *flow, BtlActEntry *entries, u32 count);
u32 sub_DllBattle_0006C34C(BtlServerFlow *flow, BtlActEntry *entry);
s32 sub_DllBattle_0006C034(BtlServerFlow *flow);
s32 sub_DllBattle_0006B990(BtlServerFlow *flow);
void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
s32 sub_DllBattle_0001D1B4(BtlServerFlow *flow);
void sub_DllBattle_0006BD08(BtlServerFlow *flow, BtlFlowIdList *out);
void sub_DllBattle_00071F78(CmdPacketBuf *cmd, u8 kind, ...);
void sub_DllBattle_00076970(void *a0, BtlPartyList_Party *party, u32 id);
}

static __forceinline u32 MakeActPri(u32 action, u8 waza, u32 special, u32 agility)
{
    return ((action & 7) << 22) | ((waza & 0x3f) << 16) | ((special & 7) << 13) | (agility & 0x1fff);
}

static __forceinline void SetWazaPri(BtlServerFlow *flow, BtlActEntry *entry, u32 waza)
{
    Unk_DllBattle_Bits_00070FD0 *state = &flow->m_state;
    BtlActEntry * entry_in = entry;
    u32 saved = sub_DllBattle_00070FD0(state);
    Unk_DllBattle_PokeParam *poke = entry_in->m_poke;
    u32 base = sub_DllBattle_000004A0(waza, 6) + 7;
    u32 waza_in = waza;
    u32 id = sub_DllBattle_00000440(waza_in);
    sub_DllBattle_000718D0();
    BtlEventVar_SetPoke(3, poke);
    u32 id_in = id;
    sub_DllBattle_0007180C(0x12, waza_in);
    sub_DllBattle_0007180C(0x16, id_in);
    sub_DllBattle_0007126C(0x19, base);
    sub_DllBattle_000716F0(flow, 0x11);
    u32 value = sub_DllBattle_00071668(0x19);
    sub_DllBattle_000715CC();
    entry_in->m_pri.m_raw = MakeActPri(entry_in->m_pri.m_action, value, entry_in->m_pri.m_special, entry_in->m_pri.m_agility);
    state->m_raw = saved;
}

static __forceinline void SetSpecialPri(BtlServerFlow *flow, BtlActEntry *entry)
{
    Unk_DllBattle_Bits_00070FD0 *state = &flow->m_state;
    u32 saved = sub_DllBattle_00070FD0(state);
    Unk_DllBattle_PokeParam *poke = entry->m_poke;
    sub_DllBattle_000718D0();
    BtlEventVar_SetPoke(2, poke);
    sub_DllBattle_00071748(0x11, 1);
    sub_DllBattle_000716F0(flow, 0xf);
    u32 value = sub_DllBattle_00071668(0x11);
    sub_DllBattle_000715CC();
    entry->m_pri.m_raw = (entry->m_pri.m_raw & ~0xe000) | ((value & 7) << 13);
    state->m_raw = saved;
}

static __forceinline void SortActions(BtlServerFlow *flow, BtlActEntry *entries, u32 count)
{
    for (u32 i = 0; i < count; i++) {
        BtlActEntry *entry = &entries[i];
        u32 agility = sub_DllBattle_0006D414(flow, entry->m_poke, 1) & 0x1fff;
        BtlActCode code = entry->m_code;
        entry->m_pri.m_agility = agility;
        if (code.m_kind == 1) {
            SetWazaPri(flow, entry, code.m_waza);
        } else if (code.m_kind != 5) {
            continue;
        }
        SetSpecialPri(flow, entry);
    }
    sub_DllBattle_0006B010(flow, entries, count);
}

static __forceinline void Resort(BtlServerFlow *flow, BtlActEntry *entries, u32 index)
{
    Unk_DllBattle_Bits_00070FD0 *state = &flow->m_state;
    u32 saved = sub_DllBattle_00070FD0(state);
    sub_DllBattle_000718D0();
    sub_DllBattle_000716F0(flow, 0x61);
    sub_DllBattle_000715CC();
    state->m_raw = saved;
    SortActions(flow, entries, flow->m_108c - index);
}

static __forceinline u8 CountEntries(const Unk_DllBattle_EntryList10 *list, u32 type)
{
    int even = 0;
    int odd = 0;
    const Unk_DllBattle_Entry3 *e = list->m_entries;
    for (int n = 5; n != 0; n--, e += 2) {
        if (e[1].m_active != 0 && e[1].m_1 == type && e[1].m_id == 0x1f) {
            odd++;
        }
        if (e[0].m_active != 0 && e[0].m_1 == type && e[0].m_id == 0x1f) {
            even++;
        }
    }
    return even + odd;
}

static __forceinline u32 HasEntry(const BtlFlowCa4 *ca4, const Unk_DllBattle_EntryList10 *list)
{
    for (u32 i = 0; i < ca4->m_count; i++) {
        if (CountEntries(list, sub_DllBattle_0007A770(ca4->m_ids[i])) != 0) {
            return 1;
        }
    }
    return 0;
}

extern "C" u32 sub_DllBattle_00066B74(BtlServerFlow *flow, u32 index)
{
    u32 result = 0;
    u32 i;
    for (i = index; i < flow->m_108c; i++) {
        u32 kind = flow->m_actions[i].m_code.m_kind;
        if (result == 6 && kind == 6) {
            result = sub_DllBattle_0006C34C(flow, &flow->m_actions[i]);
        } else {
            if (result == 6) {
                Resort(flow, &flow->m_actions[i], i);
            }
            result = sub_DllBattle_0006C34C(flow, &flow->m_actions[i]);
        }
        s32 r = sub_DllBattle_0006C034(flow);
        if (sub_DllBattle_0006B990(flow)) {
            flow->m_18 = 4;
            return i + 1;
        }
        if (!(flow->m_18 != 6 && flow->m_18 != 1)) {
            return i + 1;
        } else if (r != 0) {
            flow->m_18 = 3;
            return i + 1;
        } else if (flow->m_18 != 5 && flow->m_18 != 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
    }
    switch (flow->m_18) {
    default:
        break;
    case 0:
        s32 r = sub_DllBattle_0001D1B4(flow);
        if (sub_DllBattle_0006B990(flow)) {
            flow->m_18 = 4;
            return flow->m_108c;
        }
        if (r == 0) {
            {
                u32 any = flow->m_ca4.m_0;
                if ((any | HasEntry(&flow->m_ca4, &flow->m_120c)) != 0) {
                    BtlFlowIdList *list = &flow->m_dda;
                    sub_DllBattle_0006BD08(flow, list);
                    for (u32 i_2 = 0; i_2 < list->m_count; i_2++) {
                        u8 id = list->m_id[i_2];
                        BtlPartyList_Party *party = flow->m_8->Get(id);
                        sub_DllBattle_00071F78(flow->m_cmd, 0x2d, list->m_id[i_2]);
                        sub_DllBattle_00076970(flow->m_4, party, list->m_id[i_2]);
                    }
                    flow->m_18 = 2;
                } else {
                    flow->m_18 = 0;
                }
            }
            return flow->m_108c;
        }
        flow->m_18 = 3;
        return flow->m_108c;
    }
    return flow->m_108c;
}
