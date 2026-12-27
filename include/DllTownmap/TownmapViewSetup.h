#ifndef INCLUDE_DLLTOWNMAP_TOWNMAPVIEWSETUP_H
#define INCLUDE_DLLTOWNMAP_TOWNMAPVIEWSETUP_H
#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllTownmap/Unk_DllTownmap_MapLayout.h"

// What a town map view calls to set itself up from the window it is given.
extern "C" u32 sub_DllTownmap_00000450(Unk_DllTownmap_Window *window);
extern "C" void sub_DllTownmap_00000508(Unk_main_vtable_005DCCE8 *view, void *res, u32 layout, s32 a3,
                                        Unk_DllTownmap_MapLayout *targets, s32 count,
                                        Unk_main_vtable_005DE400 *messages, Unk_sub_00120D50 *filler);
extern "C" void sub_DllTownmap_00000510(Unk_main_vtable_005DCCE8 *view, u8 on);

// the five panes DllTownmap:0x00008354 gives the same text
extern s32 data_DllTownmap_0000EB14[5];

#endif
