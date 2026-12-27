#ifndef INCLUDE_DLLTOWNMAP_TOWNMAPBUTTONBARCALLS_H
#define INCLUDE_DLLTOWNMAP_TOWNMAPBUTTONBARCALLS_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F194.h"
#include "DllTownmap/TownmapListeners.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F2E0.h"

// What DllTownmap:0x00002340 calls to set up the button bar it makes.
extern "C" void *sub_DllTownmap_00000418(Unk_main_vtable_005DCCE8 *view);  // the view's layout
extern "C" u32 sub_DllTownmap_00000420(Unk_main_vtable_005DCCE8 *view);  // the view's input
extern "C" void sub_DllTownmap_00000430(Unk_main_vtable_005DCC80_Target *window);
extern "C" void sub_DllTownmap_00000438(Unk_DllTownmap_vtable_0000F2E0_Poly *bar, Unk_DllTownmap_Listener74 *listener);
extern "C" void sub_DllTownmap_00000440(Unk_main_vtable_005DCCE8 *view, Unk_DllTownmap_vtable_0000F2E0_Poly *child);
extern "C" void sub_DllTownmap_00000448(Unk_DllTownmap_vtable_0000F2E0_Poly *bar, s32 a1, s32 a2, s32 a3);

// its constructor, a code.bin import stub: run on the block the allocating new gave
extern "C" Unk_DllTownmap_vtable_0000F2E0_Poly *sub_DllTownmap_00000428(Unk_DllTownmap_vtable_0000F2E0_Poly *bar,
    Unk_DllTownmap_Context *ctx, u32 input, void *layout, void *pane, const u32 *items, u32 count);

extern const u32 data_DllTownmap_0000E9CC[];

#endif
