#ifndef UNK_MAIN_POKEMONSORTSINGLE_H
#define UNK_MAIN_POKEMONSORTSINGLE_H
#include "types.h"
#include "Unk_main_vtable_005E0E70.h"
#include "Unk_main_vtable_005DE80C.h"

// a PokemonSort with one cached object at +0x10cc (0x0046B354 reads it); the names are guesses
struct Unk_main_PokemonSortSingle : Unk_main_vtable_005E0E38, Unk_main_IOriginalData {
    virtual s32 vf12(u32 index);  // slot 12: the id at index
    Unk_main_vtable_005DE80C *m_10cc;
    u8 unk_10D0[0x1c];
    u8 m_10ec;
};

#endif
