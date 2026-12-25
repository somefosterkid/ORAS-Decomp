#ifndef INCLUDE_DLLSKYTRIP_UNK_DLLSKYTRIP_MAPSCREEN_H
#define INCLUDE_DLLSKYTRIP_UNK_DLLSKYTRIP_MAPSCREEN_H

#include "types.h"
#include "Vec2f.h"
#include "Vec3.h"

struct Unk_DllSkyTrip_Flyer;
struct Unk_DllSkyTrip_Layout;     // the layout object of the lower screen, only passed on
struct Unk_DllSkyTrip_PaneSet;    // the panes of one of its layouts, only passed on

// a layout pane as handed out by sub_004C9138: rotation at +0x34, matrix flags at +0xb7
struct Unk_DllSkyTrip_MapPane {
    u8 m_0[0x34];
    Vec3 m_rotate;
    u8 m_40[0x77];
    u8 m_flags;

    void SetRotate(const Vec3 &rotate) {
        m_rotate = rotate;
        m_flags &= 0xcf;
    }
};

// the lower screen of the sky trip: it moves the marker of the flyer over the map (0x0000691C).
// Names are guesses, offsets and widths are the game's.
struct Unk_DllSkyTrip_MapScreen {
    u8 m_0[0xb0];
    const Unk_DllSkyTrip_Flyer *m_b0;
    u8 m_b4[0x88];
    Unk_DllSkyTrip_Layout *m_13c;
};

#endif
