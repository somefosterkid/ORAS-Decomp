#ifndef INCLUDE_DLLPOKELIST_POKELISTITEMCALLS_H
#define INCLUDE_DLLPOKELIST_POKELISTITEMCALLS_H

#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A58.h"
#include "DllPokeList/PokeListPageState.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_main_FieldHolder.h"
#include "proto/sub_DllPokeList_0000051C.h"

typedef Unk_DllPokeListVtable_00012A58 Op;
typedef Unk_DllPokeListVtable_00012A58_Step Step;
typedef Unk_main_vtable_005DE8D4 Pokemon;

extern "C" u16 sub_DllPokeList_0000028C(const Pokemon *poke);
extern "C" void sub_DllPokeList_000004EC(Pokemon *poke, u32 item);
extern "C" u32 sub_DllPokeList_000004F4(Pokemon *poke, u32 item);
extern "C" u32 sub_DllPokeList_000004FC(Pokemon *poke);
extern "C" void sub_DllPokeList_00000504(Pokemon *poke, u32 form);
extern "C" void sub_DllPokeList_0000050C(void *dex, Pokemon *poke, u32 on);
extern "C" u32 sub_DllPokeList_00000514(Pokemon *poke);
extern "C" u32 sub_DllPokeList_00000524(Unk_FSPart *bag, u16 item, u16 count, void *heap);
extern "C" s32 sub_DllPokeList_00008378(Op *self);
extern "C" void sub_DllPokeList_000083DC(Op *self, s32 msg, s32 b, s32 c);
extern "C" Pokemon *sub_DllPokeList_00009A60(PokeListPageState *state, u32 page);

#endif
