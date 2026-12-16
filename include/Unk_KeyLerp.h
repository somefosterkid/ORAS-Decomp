#ifndef UNK_KEYLERP_H
#define UNK_KEYLERP_H

#include "types.h"

// Guessed names: a keyframe track sampled at the current time (frame counter), key spacing 1.0.
struct Unk_KeyF3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_KeyF2 {
    f32 a;
    f32 b;
};

struct Unk_KeyF4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};


struct Unk_KeyLerp4 {
    f32 m_start;       // +0
    f32 m_end;         // +4
    u32 m_unk_08;
    Unk_KeyF4 *m_keys; // +c

    void Sample(Unk_KeyF4 *out);
};

struct Unk_KeyLerp3 {
    f32 m_start;       // +0
    f32 m_end;         // +4
    u32 m_unk_08;
    Unk_KeyF3 *m_keys; // +c

    void Sample(Unk_KeyF3 *out, f32 time);
};

// g6t315: reads this (start +0, end +4, wrap mode byte +8) and the time in s0: the time wrapped into the track
f32 sub_004BBF0C(Unk_KeyLerp3 *track, f32 time);

#endif
