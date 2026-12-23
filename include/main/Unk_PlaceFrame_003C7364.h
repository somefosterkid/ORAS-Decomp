#ifndef UNK_PLACEFRAME_003C7364_H
#define UNK_PLACEFRAME_003C7364_H
#include "types.h"
#include "Vec3.h"
#include "Unk_PlaceEvent.h"
// the 0x2C-byte record code.bin 0x003C7364 fills from a placement event
struct Unk_PlaceFrame_003C7364 {
    u16 m_0;
    Unk_PlacePos m_pos;   // +0x04
    Vec3 m_front;         // +0x14
    Vec3 m_up;            // +0x20
};
// the event's record at +0x8 as read when the event's m_06 is zero: a grid cell and a height
struct Unk_PlaceCell_003C7364 {
    u16 m_0;
    u16 m_2;
    u32 m_4;
    s32 m_8;
};
#endif
