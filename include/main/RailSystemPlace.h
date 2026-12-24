#ifndef INCLUDE_MAIN_RAILSYSTEMPLACE_H
#define INCLUDE_MAIN_RAILSYSTEMPLACE_H
#include "types.h"

struct field_RailSystem;

// Result of a "place on this rail line" query. Names are ours.
struct field_RailPlace {
    u32 lineId;         // +0x0
    u32 kind;           // +0x4
    f32 length;         // +0x8
    f32 width;          // +0xc
};

// Two floats passed by value on to 0x004D61B8.
struct field_RailPairBase {
    f32 x;
    f32 y;
};
struct field_RailPair : public field_RailPairBase {
    field_RailPair() {}
};
struct field_RailPairCtor {
    f32 x;
    f32 y;
    field_RailPairCtor() {}
    field_RailPairCtor(f32 ax, f32 ay) : x(ax), y(ay) {}
};
#endif
