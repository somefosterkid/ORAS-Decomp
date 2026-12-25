#ifndef MAIN_UNK_MAIN_WARPPOINT_H
#define MAIN_UNK_MAIN_WARPPOINT_H
#include "types.h"
#include "Unk_PlaceEvent.h"
#include "main/Unk_PlaceFrame_003C7364.h"

// one 0x18-byte warp record of the zone's placement data (code.bin 0x004D9138, 0x003CDE64, 0x003CD8F4); names are guesses
struct Unk_main_WarpEvent {
    u16 m_0;             // +0x00
    u16 m_2;             // +0x02 0x100 marks the other kind of point
    u8 m_4;              // +0x04 side the player leaves by (0..4)
    u16 m_6;             // +0x06 nonzero: placed on a rail, else a tile box
    Unk_PlaceRect m_8;   // +0x08
    u16 m_14;            // +0x14
};

// where the player stands after a warp: kind, zone, warp index and the frame (cleared by code.bin 0x00113548)
struct Unk_main_WarpPoint {
    u8 m_0;              // +0x00
    u16 m_2;             // +0x02
    u16 m_4;             // +0x04
    u16 m_6 : 8;         // +0x06
    u16 m_7 : 8;
    u16 m_8 : 4;         // +0x08
    u16 m_8b : 4;
    u16 m_9 : 8;
    Unk_PlaceFrame_003C7364 m_frame;  // +0x0C
};

// the zone's placement tables (view of the object of code.bin 0x004D8F1C used here)
struct Unk_main_WarpTable {
    u16 m_0;                    // +0x00 zone
    u16 m_2;                    // +0x02
    u16 m_4;                    // +0x04
    u16 m_6;                    // +0x06 entries of m_14
    u16 m_8;                    // +0x08
    const Unk_PlaceEvent *m_C;  // +0x0C entries: m_2
    const u8 *m_10;             // +0x10
    const Unk_main_WarpEvent *m_14;  // +0x14
};
#endif
