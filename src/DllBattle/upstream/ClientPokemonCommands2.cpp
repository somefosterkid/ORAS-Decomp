// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/ClientPokemonCommands2.cpp
#include "DllBattle/upstream/BattleCommander.h"
#include "DllBattle/upstream/ClientPokemonCommands2.h"

static Unk_DllBattle_PokeParam* Get(Btl_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

static void Remember(Unk_DllBattle_Turned* p, u8 a, bool same, u8 type, u16 move, u16 e) {
    u16 old = p->move;
    p->unk_162 = e;
    p->move = move;
    p->last = a;
    p->type = type;
    if (old != move) {
        p->same = same;
    } else if (same) {
        p->same++;
    } else {
        p->same = 0;
    }
}
//! DllBattle:0x0000E000 f_DllBattle_0000E000
extern "C" bool f_DllBattle_0000E000(Unk_Commander* me, u32* step, const u32* args) {
    Unk_DllBattle_PokeParam* pokemon = Get(me->field, args[0]);
    Remember(reinterpret_cast<Unk_DllBattle_Turned*>(pokemon), args[1], args[2] != 0, args[3], args[4], args[5]);
    return true;
}
