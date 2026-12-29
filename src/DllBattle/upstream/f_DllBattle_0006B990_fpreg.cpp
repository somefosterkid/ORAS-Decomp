//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0006B990.cpp
// file: src/main/unsorted/f_DllBattle_0006B990__DllBattle_0x0006B990.cpp
#include "DllBattle/upstream/BattleFlow.h"

// Steps of the battle that decide what a move does (all names are guesses).

//! DllBattle:0x0006B990 f_DllBattle_0006B990
static u8 Has(const Btl_Rule* rule, u8 side) {
    if (side < 4) {
        for (u32 i = 0; i < 10; i += 2) {
            if (rule->sides[i] == side || rule->sides[i + 1] == side) {
                return 1;
            }
        }
    }
    return 0;
}

static const Btl_Party* Party(const Btl_Field* field, u32 side) {
    if (side >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &field->parties[side];
}
static u32 Health(Unk_DllBattle_PokeParam* pokemon) {
    return f_DllBattle_0007A934(pokemon, 13);
}
static u8 Standing(const Btl_Party* party) {
    Unk_DllBattle_PokeParam* const* list = party->pokemon;
    s32 i;
    u32 count;
    for (i = 0, count = 0; i < party->count; i++) {
        Unk_DllBattle_PokeParam* pokemon = list[i];
        if (!f_DllBattle_00000828(pokemon->m_0, 2) && Health(pokemon) != 0) {
            count++;
        }
    }
    return count;
}
extern "C" u32 f_DllBattle_0006B990(Btl_MonCtx* flow) {
    u8 stands[2];
    stands[1] = 0;
    stands[0] = 0;
    for (u32 i = 0; i < 4; i++) {
        if (Has(flow->rule, i)) {
            const Btl_Party* party = Party(flow->field, i);
            u32 half = i & 1;
            if (Standing(party) != 0) {
                stands[half] = 1;
            }
        }
    }
    return stands[0] == 0 || stands[1] == 0;
}
