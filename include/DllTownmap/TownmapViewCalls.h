#ifndef INCLUDE_DLLTOWNMAP_TOWNMAPVIEWCALLS_H
#define INCLUDE_DLLTOWNMAP_TOWNMAPVIEWCALLS_H

#include "types.h"

// Calls of the town map view's touch handler (Listener78 slot 3). Names are guesses.
struct Unk_DllTownmap_vtable_0000F1A4;
class Unk_DllTownmap_vtable_0000F4B4;
struct Unk_DllTownmap_vtable_0000F2E0_Poly;

// what the cursor step (DllTownmap:0x000044F8) returns
struct Unk_DllTownmap_NaviEntry {
    u16 m_0;
    u16 unk_2;
    u16 m_4;
    u8 unk_6[0xA];
    s32 m_10;
};

extern "C" bool sub_DllTownmap_000003D0(Unk_DllTownmap_vtable_0000F2E0_Poly *flags, int id);
extern "C" bool sub_DllTownmap_000064CC(Unk_DllTownmap_vtable_0000F1A4 *view, s32 spot);
extern "C" bool sub_DllTownmap_00000260(void *list, u16 id, s32 *spot);   // the spot of a place
extern "C" bool sub_DllTownmap_00000488(void *list, s32 spot, s32 *index);
extern "C" void sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
extern "C" u16 sub_DllTownmap_000078E0(Unk_DllTownmap_vtable_0000F1A4 *view);  // id of the place shown
extern "C" void sub_DllTownmap_0000661C(Unk_DllTownmap_vtable_0000F1A4 *view, s32 button);
extern "C" void sub_DllTownmap_00006B20(Unk_DllTownmap_vtable_0000F1A4 *view);
extern "C" void sub_DllTownmap_00006A9C(Unk_DllTownmap_vtable_0000F4B4 *map);
extern "C" void sub_DllTownmap_0000622C(Unk_DllTownmap_vtable_0000F1A4 *view);
extern "C" bool sub_DllTownmap_000001C0(void *list, s32 spot, s32 *index);
extern "C" void sub_DllTownmap_000001C8(int id, int a, int b, int c);
extern "C" void sub_DllTownmap_000001F8(Unk_DllTownmap_vtable_0000F2E0_Poly *flags, int on);
extern "C" void sub_DllTownmap_000060E4(Unk_DllTownmap_vtable_0000F1A4 *view, int on);
extern "C" void sub_DllTownmap_00005FC4(Unk_DllTownmap_vtable_0000F1A4 *view, s32 spot, s32 index);

#endif
