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
#endif
