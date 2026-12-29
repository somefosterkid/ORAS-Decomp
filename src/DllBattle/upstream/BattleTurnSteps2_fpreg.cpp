//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleTurnSteps2.cpp
#include "DllBattle/upstream/BattleFlow.h"

// Carrying a move out: whom it misses, what it is like and what is told of the damage (guesses).

extern "C" {
u32 f_DllBattle_00067880(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* user, Unk_DllBattle_PokeParam* target, const Btl_HitInfo* hit,
                         u8* sharp);
u8 f_DllBattle_00077808(Btl_Condition time);
}

static bool Taken(const Btl_Targets* list, const Unk_DllBattle_PokeParam* pokemon, u32* amount) {
    for (u32 i = 0; i < list->count; i++) {
        if (list->pokemon[i] == pokemon && list->unk_50[i] != 0) {
            *amount = list->unk_28[i] + list->unk_3C[i];
            return true;
        }
    }
    f_DllBattle_000003A8(0, 0, 0);
    return false;
}

static bool Kept(const Btl_Targets* list, const Unk_DllBattle_PokeParam* pokemon, u32* amount) {
    for (u32 i = 0; i < list->count; i++) {
        if (list->pokemon[i] == pokemon && list->unk_50[i] == 1) {
            *amount = list->unk_28[i];
            return true;
        }
    }
    return false;
}

//! DllBattle:0x000713FC f_DllBattle_000713FC
extern "C" void f_DllBattle_000713FC(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* user, Btl_Targets* list, const Btl_HitInfo* hit,
                                     u32 kind, u32 decoys, u32 event) {
    u32 total = 0;
    u32 found = 0;
    u32 count = list->count;
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(0x4E, kind);
    f_DllBattle_0007180C(0x12, hit->move);
    f_DllBattle_0007180C(0x16, hit->type);
    f_DllBattle_0007180C(0x1B, hit->kind);
    for (u32 i = 0; i < count; i++) {
        Unk_DllBattle_PokeParam* pokemon = list->Get(i);
        u32 amount;
        if (decoys != 0 ? Kept(list, pokemon, &amount) : Taken(list, pokemon, &amount)) {
            total += amount;
            f_DllBattle_0007180C(static_cast<u8>(found + 6), pokemon->Id());
            found++;
        }
    }
    if (found != 0) {
        f_DllBattle_0007180C(5, found);
        f_DllBattle_00071748(0x48, 0);
        f_DllBattle_00071748(0x49, 0);
        f_DllBattle_0007180C(0x33, total);
        f_DllBattle_000716F0(flow, 0x8B);
        if (f_DllBattle_00071668(0x49) == 0) {
            f_DllBattle_000716F0(flow, event);
        }
    }
    f_DllBattle_000715CC();
}
