//@flags: fpreg
//! DllBattle:0x0006DBB8 sub_DllBattle_0006DBB8
#include "types.h"
#include "DllBattle/BtlMemberSwap.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_00071F78(void *p, u32 b, u32 c, u32 d, u32 e);

static __forceinline u8 FindSlot(const Unk_DllBattle_SwapOrder *order, u32 side, u8 nth) {
    const Unk_DllBattle_SwapOrder * order_in = order;
    for (u8 i = 0; i < 10; i++) {
        if (order_in->m_7ec[i] == side) {
            if (nth == 0) {
                return i;
            }
            nth--;
        }
    }
    return 10;
}

static __forceinline void SwapEntries(Unk_DllBattle_SwapEntry &a, Unk_DllBattle_SwapEntry &b) {
    Unk_DllBattle_SwapEntry tmp = a;
    a = b;
    b = tmp;
}

static __forceinline void SwapMembers(Unk_DllBattle_SwapParty &party, u8 a, u8 b) {
    if (party.m_count <= a) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (party.m_count <= b) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_PokeParam *second = party.m_members[b];
    Unk_DllBattle_PokeParam *first = party.m_members[a];
    party.m_members[a] = second;
    party.m_members[b] = first;
}

static __forceinline Unk_DllBattle_PokeParam *GetMember(const Unk_DllBattle_SwapParty &party, u8 i) {
    return party.m_count > i ? party.m_members[i] : 0;
}

extern "C" void sub_DllBattle_0006DBB8(Unk_DllBattle_SwapCtx *ctx, u32 side, u8 idxA, u8 idxB, s32 silent) {
    u32 side_c = side;
    u8 idxB_c = idxB;
    u32 side_l = side_c;
    u32 side_s = side_l;
    Unk_DllBattle_SwapParties *parties = ctx->m_8;
    if (side_s >= 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_SwapParty &party = parties->m_parties[side_l];
    u8 slotA = FindSlot(ctx->m_4, side_l, idxA);
    u8 slotB = FindSlot(ctx->m_4, side_l, idxB_c);
    u8 slotA_in = slotA;
    Unk_DllBattle_SwapBoard &board = ctx->m_120c;
    Unk_DllBattle_SwapEntry &entryA = board.m_entries[slotA_in];
    Unk_DllBattle_SwapEntry &entryB = board.m_entries[slotB];
    {
        Unk_DllBattle_SwapEntry tmp = entryA;
        entryA = entryB;
        entryB = tmp;
    }
    if (entryA.m_2 != 0x1F) {
        board.m_lookup.At(entryA.m_2) = slotA_in;
    }
    if (entryB.m_2 != 0x1F) {
        board.m_lookup.At(entryB.m_2) = slotB;
    }
    SwapMembers(party, idxA, idxB_c);
    if (silent == 0) {
        void* v_c5 = ctx->m_c;
        sub_DllBattle_00071F78(v_c5, 0x4C, side_l, slotA_in, slotB);
        Unk_DllBattle_PokeParam *monA = GetMember(party, idxA);
        Unk_DllBattle_PokeParam *monB = GetMember(party, idxB_c);
        if (sub_DllBattle_0007A934(monA, 0xD) != 0) {
            monA->m_166[1] |= 0x10;
        }
        Unk_DllBattle_PokeParam * monB_in = monB;
        Unk_DllBattle_PokeParam *monB_in_s = monB_in;
        if (sub_DllBattle_0007A934(monB_in, 0xD) != 0) {
            monB_in_s->m_166[1] |= 0x10;
        }
    }
}
