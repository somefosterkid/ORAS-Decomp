#ifndef INCLUDE_DLLPOKELIST_POKELISTSTEPTABLE_H
#define INCLUDE_DLLPOKELIST_POKELISTSTEPTABLE_H
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_this_00006A04.h"
// g6t1089: the 7-entry table of member-function steps that 0x6A04 copies to its stack (two vldmia, 32 + 24 bytes) and indexes by the page kind.
typedef void (Unk_DllPokeList_this_00006A04::*Unk_DllPokeList_this_00006A04_Step)();
struct PokeListStepTable {
    Unk_DllPokeList_this_00006A04_Step m_step[7];
};
extern const PokeListStepTable data_DllPokeList_00012568;
#endif
