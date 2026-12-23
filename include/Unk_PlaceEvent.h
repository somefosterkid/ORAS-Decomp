#ifndef UNK_PLACEEVENT_H
#define UNK_PLACEEVENT_H
#include "types.h"
#include "proto/sub_00126174.h"

// a placement record and the grid cell block it covers (sub_003C7230 gives its centre)
struct Unk_PlaceRect
{
    u32 m_00;
    s16 m_04;
    s16 m_06;
    s16 m_08;
    s16 m_0A;
};

struct Unk_PlaceEvent
{
    u8 m_00[0x6];
    u16 m_06;
    Unk_PlaceRect m_08;
};

struct Unk_PlacePos
{
    u32 m_00;
    u32 m_04;
    f32 m_08;
    f32 m_0C;
};

f32 sub_003D4184(f32 v);
#endif
