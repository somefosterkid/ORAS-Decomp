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

// a position on the grid or on a rail: built by code.bin 0x0019C2C8 / 0x0019C2E8, copied by 0x0019C2F0, asked for its
// kind by 0x0019C2E0 (1 = rail) and for its tile by 0x0019C2F8; the size is the stack slot of 0x003D2140; names are guesses
struct Unk_main_GridPos {
    u32 m_0;             // +0x00 the two words 0x0019C2E8 builds another one from
    u32 m_4;             // +0x04
    u32 m_8;             // +0x08
    u32 m_C;             // +0x0C rail id, compared with Unk_PlaceRect::m_00 by 0x003D2140
    f32 m_10;            // +0x10 height
    u32 m_14[9];         // +0x14
};

// tile box of a trigger record: corner, size and height in units
struct Unk_main_TriggerBox {
    u16 m_x;             // +0x0
    u16 m_z;             // +0x2
    u16 m_width;         // +0x4
    u16 m_depth;         // +0x6
    s16 m_y;             // +0x8
};

// one 0x18-byte trigger record of the zone's placement data (code.bin 0x004D8B84); names are guesses
struct Unk_main_TriggerEvent {
    u16 m_0;             // +0x00 the id the callers return
    u16 m_2;             // +0x02 value the work m_4 must have
    u16 m_4;             // +0x04 work id, 0: always on
    u16 m_6;             // +0x06 kind asked for (0, 5..12 for a side, or the caller's)
    u32 m_8;             // +0x08 nonzero: on a rail (code.bin 0x003D2140)
    Unk_main_TriggerBox m_C;  // +0x0C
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
    const Unk_main_TriggerEvent *m_18;  // +0x18 entries: m_8
    const Unk_main_TriggerEvent *m_1C;  // +0x1C the other set, entries: m_28
    const u8 *m_20;             // +0x20
    const u8 *m_24;             // +0x24
    u16 m_28;                   // +0x28
};
#endif
