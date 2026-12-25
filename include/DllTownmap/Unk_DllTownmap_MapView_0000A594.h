#ifndef DLLTOWNMAP_UNK_DLLTOWNMAP_MAPVIEW_0000A594_H
#define DLLTOWNMAP_UNK_DLLTOWNMAP_MAPVIEW_0000A594_H
#include "types.h"
#include "Vec3.h"
// g6t991: the Townmap view updated each frame by DllTownmap 0x0000A594. Offsets are the game's; names are guesses.
class Unk_DllTownmap_MapListener {
public:
    virtual void Slot0();
    virtual void OnZoomDone(f32 zoom);              // vtable +4
    virtual void OnCursorPlace(bool valid, s32 id);  // vtable +8
};
struct Unk_DllTownmap_PlaceRecord {
    u16 m_0;  // id of the spot entry, -1 = none
    u8 unk_2[2];
    u16 m_id4;
};
struct Unk_DllTownmap_MapView {
    u8 unk_0[0x7c];
    void *m_places7c;
    u8 unk_80[0x9c - 0x80];
    Vec3 m_cursor9c;
    u8 unk_a8[0xb4 - 0xa8];
    f32 m_zoomB4;
    f32 m_zoomTargetB8;
    u8 unk_bc;
    u8 m_cursorOnBD;
    u8 unk_be[2];
    s32 m_waitC0;
    u8 unk_c4[0xe8 - 0xc4];
    Unk_DllTownmap_MapListener *m_listenerE8;
    s32 m_placeEC;
    u8 unk_f0[2];
    u8 m_zoomSpeedF2;
    u8 unk_f3[0xfc - 0xf3];
    u8 m_zoomingFC;
};
extern "C" void sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
extern "C" Unk_DllTownmap_PlaceRecord *sub_DllTownmap_000002D0(void *places, s32 index, s32 flags);
extern "C" void sub_DllTownmap_000004C0(Unk_DllTownmap_MapView *self);
extern "C" bool sub_DllTownmap_00004ED4(f32 a, f32 b);
extern "C" void sub_DllTownmap_000098D8(Unk_DllTownmap_MapView *self, s32 mode, f32 x, f32 y);
extern "C" void sub_DllTownmap_00009960(Unk_DllTownmap_MapView *self);
extern "C" s32 sub_DllTownmap_0000A260(Unk_DllTownmap_MapView *self, Vec3 *pos, Vec3 *out);
extern "C" void sub_DllTownmap_0000A3A8(Unk_DllTownmap_MapView *self, f32 zoom);
#endif
