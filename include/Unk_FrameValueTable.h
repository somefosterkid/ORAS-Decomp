// A key table read by code.bin 0x0054B228: (frame, value) keys in frame order behind a small header. Names are ours.
#ifndef UNK_FRAMEVALUETABLE_H
#define UNK_FRAMEVALUETABLE_H

#include "types.h"

struct Unk_FrameValue {
    f32 m_frame;
    f32 m_value;
};

struct Unk_FrameValueTable {
    u16 m_count;
    u16 unk_02;
    f32 m_keysPerFrame;  // +0x4: estimate of the key index from the frame
    Unk_FrameValue m_keys[1];  // m_count keys
};

#endif
