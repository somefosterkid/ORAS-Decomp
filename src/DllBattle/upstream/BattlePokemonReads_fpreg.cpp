//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattlePokemonReads.cpp
#include "DllBattle/upstream/BattleFlow.h"
#include "DllBattle/upstream/BattlePokemonReads.h"
//! DllBattle:0x00052790 f_DllBattle_00052790
extern "C" u32 f_DllBattle_00052790(u8 pokemon, void* to) {
    Unk_DllBattle_Named* named = reinterpret_cast<Unk_DllBattle_Named*>(Get(data_DllBattle_0000F404.field, pokemon));
    return f_DllBattle_000001A0(data_DllBattle_0000F404.unk_8, to, named->Shown());
}

