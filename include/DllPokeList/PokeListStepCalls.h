#ifndef INCLUDE_DLLPOKELIST_POKELISTSTEPCALLS_H
#define INCLUDE_DLLPOKELIST_POKELISTSTEPCALLS_H

#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A58.h"
#include "proto/sub_DllPokeList_00000264.h"
#include "proto/sub_DllPokeList_00008C88.h"

struct PokeListCursor;

struct Unk_sub_004C5EC0_Arg0;
struct Unk_sub_main_004C4EB4_Arg0;

extern "C" void sub_DllPokeList_000003F4(Unk_sub_004C5EC0_Arg0 *h);
extern "C" s32 sub_DllPokeList_000003FC(Unk_sub_004C5EC0_Arg0 *h);
extern "C" u32 sub_DllPokeList_00000404(Unk_sub_004C5EC0_Arg0 *h);
extern "C" Unk_sub_main_004C4EB4_Arg0 *sub_DllPokeList_000004DC(Unk_sub_004C5EC0_Arg0 *h);
extern "C" s32 sub_DllPokeList_000004E4(Unk_sub_main_004C4EB4_Arg0 *list);
extern "C" s32 sub_DllPokeList_000074FC(Unk_DllPokeListVtable_00012A58 *m, u8 key, Unk_DllPokeListVtable_00012A58_Step *next, u8 *result);
extern "C" void sub_DllPokeList_00007944(Unk_DllPokeListVtable_00012A58 *m, u8 cursor);
extern "C" void sub_DllPokeList_00008A40(PokeListCursor *m);

#endif
