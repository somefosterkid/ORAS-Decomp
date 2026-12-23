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


// g6t315: the time range and wrap mode every key track starts with
struct Unk_KeyRange {
    f32 m_start;       // +0
    f32 m_end;         // +4
    u32 m_8;      // +8 wrap mode (byte)
};

// reads the track's start, end and wrap mode and the time in s0: the time wrapped into the track
f32 sub_004BBF0C(Unk_KeyRange *track, f32 time);

// g6t315: a key track whose sampler is picked from a table by two bytes (+c, +d); the table entry gets the
// time offset into the track
struct Unk_KeyAnim : Unk_KeyRange {
    u8 m_table;   // +c
    u8 m_entry;   // +d
};

// the samplers return the value at t
typedef f32 (*Unk_KeyAnimFn)(Unk_KeyAnim *anim, f32 t);
extern "C" Unk_KeyAnimFn const data_0061730C[][8];

struct Unk_KeyLerp4 : Unk_KeyRange {
    Unk_KeyF4 *m_keys; // +c

    void Sample(Unk_KeyF4 *out, f32 time);
};

struct Unk_KeyLerp3 : Unk_KeyRange {
    Unk_KeyF3 *m_keys; // +c

    void Sample(Unk_KeyF3 *out, f32 time);
};

#endif
