//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0001E650.cpp
// file: src/main/unsorted/f_DllBattle_0001E650__DllBattle_0x0001E650.cpp
#include "types.h"

// Every name in this file is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllBattle/upstream/f_DllBattle_0001E650.h"

extern "C" void f_DllBattle_000003A8(u32 a0, u32 a1, u32 a2);

//! DllBattle:0x0001E650 f_DllBattle_0001E650
extern "C" {
u32 f_DllBattle_00000828(void* a0, u32 a1);
u32 f_DllBattle_0007A934(void* a0, u32 a1);
}

static bool Takes(const Unk_DllBattle_SideInfo* info, u8 id) {
    if (id < 4) {
        for (u32 i = 0; i < 10; i += 2) {
            if (info->unk_7EC[i] == id || info->unk_7EC[i + 1] == id) {
                return true;
            }
        }
    }
    return false;
}

static u8 SideOf(u8 id) {
    return id & 1;
}

static bool IsSame(const Unk_DllBattle_SideInfo* info, u32 id) {
    return SideOf(id) == SideOf(info->unk_815);
}

static Unk_DllBattle_Party_f_DllBattle_0001E650* At(Unk_DllBattle_Parties* parties, u32 id) {
    if (id >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &parties->m_parties[id];
}

static u32 Ask(void* fighter, u32 kind) {
    return f_DllBattle_0007A934(fighter, kind);
}

static bool IsReady(Unk_DllBattle_Fighter_f_DllBattle_0001E650* fighter) {
    return !f_DllBattle_00000828(fighter->unk_0, 2) && Ask(fighter, 0xD);
}

static u8 Count(Unk_DllBattle_Party_f_DllBattle_0001E650* party) {
    s32 i;
    u32 count;
    for (i = 0, count = 0; i < party->m_count; i++) {
        Unk_DllBattle_Fighter_f_DllBattle_0001E650* fighter = party->m_members[i];
        if (IsReady(fighter)) {
            count++;
        }
    }
    return count;
}

extern "C" bool f_DllBattle_0001E650(Unk_DllBattle_Judge* me) {
    for (u32 i = 0; i < 4; i++) {
        if (Takes(me->unk_4, i) && IsSame(me->unk_4, i)) {
            if (Count(At(me->unk_8, i)) != 0) {
                return true;
            }
        }
    }
    return false;
}
