#ifndef DLLTOWNMAP_TOWNMAPBUTTONCALLS_H
#define DLLTOWNMAP_TOWNMAPBUTTONCALLS_H

#include "types.h"
#include "DllTownmap/TownmapViewCalls.h"

// Calls of the town map view's button handler (DllTownmap:0x00002BFC). Names are guesses.
class Unk_DllTownmap_vtable_0000F4B4;

extern "C" bool sub_DllTownmap_00000260(void *list, u16 id, s32 *spot);   // the spot of a place
extern "C" bool sub_DllTownmap_00000488(void *list, s32 spot, s32 *index);
extern "C" void sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
extern "C" u16 sub_DllTownmap_000078E0(Unk_DllTownmap_vtable_0000F1A4 *view);  // id of the place shown
extern "C" void sub_DllTownmap_0000661C(Unk_DllTownmap_vtable_0000F1A4 *view, s32 button);
extern "C" void sub_DllTownmap_00006B20(Unk_DllTownmap_vtable_0000F1A4 *view);
extern "C" void sub_DllTownmap_00006A9C(Unk_DllTownmap_vtable_0000F4B4 *map);

#endif
