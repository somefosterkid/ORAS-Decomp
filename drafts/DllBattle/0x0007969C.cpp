//@flags: fpreg
//! DllBattle:0x0007969C sub_DllBattle_0007969C
#include "types.h"
#include "DllBattle/Unk_DllBattle_PosLookup.h"

extern "C" const u8 data_DllBattle_000DB25B[];
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

static __forceinline u8 GetSide(u32 id) {
    for (u8 i = 0; i < 4; i++) {
        u8 first = data_DllBattle_000DB25B[i];
        u8 last = first + 5;
        if (id >= first && id <= last) {
            return i;
        }
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}

static __forceinline s32 FindMember(const Unk_DllBattle_PosParty &party, u32 id) {
    for (u32 i = 0; i < party.m_count; i++) {
        if (party.get(i)->m_19 == id) {
            return i;
        }
    }
    return -1;
}

static __forceinline u8 FindPos(const Unk_DllBattle_PosOrder *order, u8 n, u8 side) {
    for (u8 j = 0; j < 10; j++) {
        if (order->m_7ec[j] == side) {
            if (n == 0) {
                return j;
            }
            n--;
        }
    }
    return 10;
}

static __forceinline s32 Piece1(const Unk_DllBattle_PosPartyTable *table, u8 side, u32 id) { return FindMember(table->m_party[side], id); }
//! DllBattle:0x0007969C sub_DllBattle_0007969C
extern "C" u8 sub_DllBattle_0007969C(const Unk_DllBattle_PosOrder *order, const Unk_DllBattle_PosPartyTable *table, u32 id) {
    const Unk_DllBattle_PosOrder* order_c17 = order;
    const Unk_DllBattle_PosPartyTable*table_c = table;
    u8 side = GetSide(id);
    u32 id_t48 = id;
    s32 index = Piece1(table_c, side, id_t48);
    if (index >= 0) {
        u8 pos = FindPos(order_c17, index, side);
        if (pos != 10) {
            return pos;
        }
    }
    return 10;
}
