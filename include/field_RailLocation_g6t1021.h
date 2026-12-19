// A 16-byte rail position record copied by value in field::RailSystem (code.bin 0x004D6C44, g6t1021): the game
// copies it with ldm {r0, r2, r3} + ldr [r1, #0xc] and then overwrites the kind word with the resolved kind.
// m_kind 9 = not yet resolved; the two floats are passed on as the position along the rail. Names are ours.
#ifndef FIELD_RAILLOCATION_G6T1021_H
#define FIELD_RAILLOCATION_G6T1021_H
#include "types.h"

struct field_RailLocation {
    s32 m_0;
    s32 m_kind;     // +0x4
    f32 m_8;
    f32 m_c;
};

#endif
