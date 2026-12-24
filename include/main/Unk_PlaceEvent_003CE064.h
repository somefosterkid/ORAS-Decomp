#ifndef UNK_PLACEEVENT_003CE064_H
#define UNK_PLACEEVENT_003CE064_H
#include "types.h"
// sister of Unk_PlaceEvent read by code.bin 0x003CE064: a centred tile box; names are guesses.
struct Unk_PlaceBox_003CE064 {
    s16 m_x;      // +0x0
    s16 m_y;      // +0x2
    s16 m_z;      // +0x4
    u16 m_width;  // +0x6
    u16 m_depth;  // +0x8
};
struct Unk_PlaceEvent_003CE064 {
    u8 m_00[0x6];
    u16 m_06;                    // nonzero: sub_003CDCE8 gives the position
    Unk_PlaceBox_003CE064 m_08;
};
#endif
