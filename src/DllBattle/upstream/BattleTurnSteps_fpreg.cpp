//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleTurnSteps.cpp
#include "DllBattle/upstream/BattleFlow.h"
#include "DllBattle/upstream/BattleTurnSteps.h"

static u8 Roll(u8 most) {
    u8 value = f_DllBattle_000003E0(data_DllBattle_001092B0.random, 100);
    for (u8 i = 0; i < 6; i++) {
        if (value < data_DllBattle_000DB290[i]) {
            return i;
        }
    }
    return most;
}
//! DllBattle:0x0001F0C4 f_DllBattle_0001F0C4
extern "C" void f_DllBattle_0001F0C4(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* user, u16 move, Unk_DllBattle_Hits* hits, u32 kind) {
    u8 most = f_DllBattle_000004A0(move, 8);
    u8 count;
    if (most <= 1) {
        most = 1;
        count = 1;
    } else {
        count = most == 5 ? Roll(most) : most;
    }
    hits->unk_1 = 0;
    hits->unk_5 = 7;
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(0x2A, most);
    f_DllBattle_0007180C(0x12, move);
    f_DllBattle_0007180C(0x4E, kind);
    f_DllBattle_0007126C(0x2B, count);
    f_DllBattle_00071748(0x53, 0);
    f_DllBattle_00071748(0x43, 0);
    f_DllBattle_000716F0(flow, 0x3A);
    count = f_DllBattle_00071668(0x2B);
    if (most > 1) {
        if (most <= 5 && f_DllBattle_00071668(0x53) != 0) {
            hits->unk_0 = most;
            hits->unk_2 = 0;
        } else {
            hits->unk_0 = count;
            hits->unk_2 = f_DllBattle_00071668(0x43);
        }
        hits->unk_3 = 1;
    } else {
        if (count > 1) {
            hits->unk_0 = count;
            hits->unk_2 = f_DllBattle_00071668(0x43);
        } else {
            hits->unk_0 = 1;
            hits->unk_2 = 0;
        }
        hits->unk_3 = 0;
    }
    f_DllBattle_000715CC();
}

static void AddEffect(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* user, Unk_DllBattle_PokeParam* target, const u16* move) {
    Btl_Condition more;
    u32 condition = f_DllBattle_00065250(flow, *move, user, target, &more);
    if (condition != 0 && IsUp(target)) {
        f_DllBattle_0006872C(flow, user, target, *move, condition, more, 0);
    }
}

//! DllBattle:0x00025700 f_DllBattle_00025700
extern "C" void f_DllBattle_00025700(Btl_MonCtx* flow, const u16* move, Unk_DllBattle_PokeParam* user,
                                     Unk_DllBattle_PokeParam* target, u32 amount, u32 decoy) {
    switch (f_DllBattle_00000830(*move)) {
        case 7:
            f_DllBattle_000653C0(flow, move, user, user);
            break;
        case 6:
            if (decoy == 0) {
                f_DllBattle_000653C0(flow, move, user, target);
            }
            break;
        case 4:
            if (decoy == 0) {
                AddEffect(flow, user, target, move);
            }
            break;
    }
}

static u8 EffectOn(const u8* effects, u8 pokemon) {
    if (pokemon < 0x18) {
        return effects[pokemon];
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 14;
}

static void Clear(Btl_ShortText* text) {
    *reinterpret_cast<u32*>(text) = 0;
    for (u32 i = 0; i < 8; i++) {
        text->args[i] = 0;
    }
    text->type = 0;
}

//! DllBattle:0x00067C90 f_DllBattle_00067C90
extern "C" u32 f_DllBattle_00067C90(Btl_MonCtx* flow, const Btl_HitInfo* hit, u32 event, Unk_DllBattle_PokeParam* user,
                                    Unk_DllBattle_PokeParam* target, const u8* effects, Btl_ShortText* text, u8* quiet) {
    u8 effect = EffectOn(effects, target->Id());
    Clear(text);
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(4, target->Id());
    f_DllBattle_0007180C(0x12, hit->move);
    f_DllBattle_0007180C(0x16, hit->type);
    f_DllBattle_0007180C(0x19, hit->unk_C);
    f_DllBattle_0007180C(0x1C, hit->power);
    f_DllBattle_0007180C(0x4F, hit->unk_10 & 1);
    f_DllBattle_0007180C(0x40, text);
    f_DllBattle_0007180C(0x39, effect);
    f_DllBattle_00071748(0x41, 0);
    f_DllBattle_00071748(0x53, 0);
    f_DllBattle_000716F0(flow, event);
    bool stopped = f_DllBattle_00071668(0x41) != 0;
    *quiet = f_DllBattle_00071668(0x53) != 0;
    f_DllBattle_000715CC();
    return stopped;
}

//! DllBattle:0x0006C9AC f_DllBattle_0006C9AC
extern "C" u32 f_DllBattle_0006C9AC(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 quiet) {
    if (quiet == 0) {
        u32 count = f_DllBattle_00022F90(flow);
        if (count != 0) {
            flow->flags |= 1;
            for (u32 i = 0; i < count; i++) {
                f_DllBattle_0001D4CC(flow, flow->unk_1094[i], pokemon->Id());
                if (!IsUp(pokemon)) {
                    break;
                }
            }
            flow->flags &= ~1;
        }
    }
    if (IsUp(pokemon)) {
        f_DllBattle_0006A280(flow, pokemon, 0x2A7);
        return 1;
    }
    return 0;
}

