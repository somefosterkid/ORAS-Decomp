#ifndef INCLUDE_DLLPOKELIST_POKELISTPANECALLS_H
#define INCLUDE_DLLPOKELIST_POKELISTPANECALLS_H

#include "types.h"
#include "Vec3.h"
#include "DllPokeList/PokeListPageState.h"

struct Unk_main_vtable_005DE8D4;

// the Pokemon shown on page p (FindSlot and the party reader)
extern "C" Unk_main_vtable_005DE8D4 *sub_DllPokeList_00009A10(PokeListPageState *s, u32 page);
// the translation of a pane's matrix
extern "C" void sub_main_004C690C(void *part, void *layout, u32 pane, Vec3 *out);
extern "C" void sub_0033AA80(u32 handle, const Vec3 *pos, u32 a);
extern "C" void sub_0033ABB0(u32 handle, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);

#endif
