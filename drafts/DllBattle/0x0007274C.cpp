//@flags: fpreg
//! DllBattle:0x0007274C sub_DllBattle_0007274C
#include "types.h"
#include "DllBattle/sub_DllBattle_000003A8.h"
#include "proto/sub_DllBattle_0006D63C.h"
#include "DllBattle/Unk_DllBattle_0007274C.h"

extern "C" void sub_DllBattle_00000418(void *p, u32 n);
extern "C" void sub_DllBattle_0002A84C(Unk_DllBattle_0007274C_Mon *mon);
extern "C" s32 sub_DllBattle_00071F78(...);
extern "C" void sub_DllBattle_0007262C(Unk_DllBattle_0007274C_Main *m, Unk_DllBattle_0007274C_Mon *mon);
extern "C" u32 sub_DllBattle_00075B9C(Unk_DllBattle_0007274C_Main *m, u32 side);
extern "C" void sub_DllBattle_00076970(Unk_DllBattle_0007274C_Main *m, Unk_DllBattle_0007274C_Party *party, u32 side);
extern "C" void sub_DllBattle_000ADFD8(Unk_DllBattle_0007274C_Slots *slots, u8 index, Unk_DllBattle_0007274C_Parties *parties);
extern "C" void sub_DllBattle_000B5124(Unk_DllBattle_0007274C_Mon *mon);

static __forceinline void Swap(Unk_DllBattle_0007274C_Party *party, const u32 &a, u32 b) {
    if (a != b) {
        if (!(party->m_count > a)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (!(party->m_count > b)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        Unk_DllBattle_0007274C_Mon *second = party->m_mons[b];
        Unk_DllBattle_0007274C_Mon *first = party->m_mons[a];
        party->m_mons[a] = second;
        party->m_mons[b] = first;
    }
}

static __forceinline Unk_DllBattle_0007274C_Mon *GetMon(Unk_DllBattle_0007274C_Party *party, u32 i) {
    return party->m_count > i ? party->m_mons[i] : 0;
}

static __forceinline void SetTurn(Unk_DllBattle_0007274C_Mon *mon, u16 turn) {
    if (turn >= 9999) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    mon->m_15a = turn;
    mon->m_158 = 0;
    mon->m_1b |= 0x80;
    sub_DllBattle_00000418(mon->m_172, sizeof(mon->m_172));
    mon->m_202 = 0;
    mon->m_204 = 0;
    mon->m_205 = 0;
    mon->m_206 = 0;
}

static __forceinline u8 FindPos(const Unk_DllBattle_0007274C_Main *m, u32 side, u32 n) {
    for (u8 i = 0; i < 10; i++) {
        if (m->m_7ec[i] == side) {
            if (n == 0) {
                return i;
            }
            n = (u8)(n - 1);
        }
    }
    return 10;
}

static __forceinline u8 *At(Unk_DllBattle_0007274C_Table *t, u32 i) {
    if (t->m_data != 0 && t->m_size > i) {
        return t->m_data + i;
    }
    return &t->m_dummy;
}

static __forceinline void SetSlot(Unk_DllBattle_0007274C_Slots *slots, u8 index, u8 id, Unk_DllBattle_0007274C_Parties *parties) {
    if (!slots->m_entries[index].m_active) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    slots->m_entries[index].m_id = id;
    *At(&slots->m_table, id) = index;
    sub_DllBattle_000ADFD8(slots, index, parties);
}

extern "C" void sub_DllBattle_0007274C(Unk_DllBattle_0007274C_Self *self, u32 side, u32 from, u32 to) {
    Unk_DllBattle_0007274C_Parties *parties = self->m_08;
    if (side >= 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_0007274C_Party *party = &parties->m_party[side];
    sub_DllBattle_00071F78(self->m_0c, 0x2d, side);
    {
        Unk_DllBattle_0007274C_Main * *g_4 = &self->m_04;
        sub_DllBattle_00076970((*g_4), party, side);
        Swap(party, from, to);
        Unk_DllBattle_0007274C_Mon *mon = GetMon(party, from);
        u8 id = mon->m_19;
        sub_DllBattle_0007262C(self->m_04, mon);
        sub_DllBattle_0006D63C(mon);
        sub_DllBattle_000B5124(mon);
        {
            u16 turn = self->m_14;
            if (turn >= 9999) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            mon->m_15a = turn;
            mon->m_158 = 0;
            mon->m_1b |= 0x80;
            sub_DllBattle_00000418(mon->m_172, sizeof(mon->m_172));
            mon->m_204 = 0;
            mon->m_205 = 0;
            mon->m_206 = 0;
            mon->m_202 = 0;
        }
        sub_DllBattle_0002A84C(mon);
        self->m_109e[id] = 1;
        Unk_DllBattle_0007274C_Main *m = self->m_04;
        if (m->m_10->m_01 == 3) {
            Unk_DllBattle_0007274C_Main * arg1_0 = m;
            if (sub_DllBattle_00075B9C(arg1_0, side) <= from) {
                self->m_109e[id] = 0;
            }
        }
        Unk_DllBattle_flow_00053150_A0 * v_0c = self->m_0c;
        sub_DllBattle_00071F78(v_0c, 0x13, side, from, to, (u16)self->m_14);
        u8 pos = FindPos(self->m_04, side, from);
        SetSlot(&self->m_120c, pos, id, self->m_08);
    }
}
