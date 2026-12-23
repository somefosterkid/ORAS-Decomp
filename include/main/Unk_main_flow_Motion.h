#ifndef G6_UNK_MAIN_FLOW_MOTION_H
#define G6_UNK_MAIN_FLOW_MOTION_H

#include "types.h"

// g6t1582: the playback object 0x003C28C4 reads (frame count, current frame, state byte); the name is a guess.
struct Unk_main_flow_Motion {
    u8 m_pad0[0x5C];
    f32 m_5c;
    f32 m_60;
    u8 m_64;
};

#endif
