#ifndef INCLUDE_MAIN_RAILSYSTEMSNAP_H
#define INCLUDE_MAIN_RAILSYSTEMSNAP_H
// Records used when picking the neighbouring rail line at the end of a line (code.bin 0x004DAD6C). Names are ours.
#include "types.h"
#include "Vec3.h"
struct Unk_RailData;

// The node record returned by the lookup 0x004D7094: up to eight lines meet in it.
struct field_RailNode {
    u32 m_0[2];
    u32 lines[8];       // +0x8
    Vec3 pos;           // +0x28
};

// Four floats written by 0x004DB984.
struct field_RailSnap {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    void Set(const field_RailSnap &other)
    {
        f32 a = other.x;
        f32 b = other.y;
        f32 c = other.z;
        f32 d = other.w;
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

struct field_RailSnapLimit {
    u32 m_0;
    f32 m_4;
};

struct field_RailSnapQuery {
    u32 m_0;
    const field_RailSnapLimit *m_4;
    Vec3 m_8;
};
#endif
