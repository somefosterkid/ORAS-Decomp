//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleEventReads.cpp
#include "DllBattle/upstream/BattleFlow.h"
#include "DllBattle/upstream/BattleEventReads.h"

static Unk_DllBattle_PokeParam* Get(Btl_Field* field, u32 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}
//! DllBattle:0x0004EE28 f_DllBattle_0004EE28
extern "C" u32 f_DllBattle_0004EE28(Btl_MonCtx* flow, u8 id) {
    Unk_DllBattle_PokeParam* pokemon = Get(flow->field, id);
    if (f_DllBattle_0007A934(pokemon, 0x11) == 0x67 || pokemon->m_conditions[0x13].type != 0) {
        return 0;
    }
    if (flow->rules->Has(7)) {
        return 0;
    }
    return Get(flow->field, id)->m_12;
}

