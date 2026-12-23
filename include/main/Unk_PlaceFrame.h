#ifndef UNK_PLACEFRAME_H
#define UNK_PLACEFRAME_H
#include "types.h"
#include "Vec3.h"
#include "Unk_PlaceEvent.h"
// the 0x2c-byte frame filled by code.bin 0x003C74BC when the event has a placement position; names are guesses.
struct Unk_PlaceFrame
{
    u16 m_0;
    Unk_PlacePos m_pos;  // 0x04
    Vec3 m_front;        // 0x14
    Vec3 m_up;           // 0x20
};
// the grid cell block at Unk_PlaceEvent + 8 as read by code.bin 0x003C74BC
struct Unk_PlaceBlock
{
    u16 m_x;
    u16 m_z;
    u16 m_width;
    u16 m_depth;
    s32 m_y;
};
#endif
