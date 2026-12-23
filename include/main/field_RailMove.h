// The records of field::RailSystem used by the "move along the rails" step (code.bin 0x004D9684). Names are ours.
#ifndef INCLUDE_MAIN_FIELD_RAILMOVE_H
#define INCLUDE_MAIN_FIELD_RAILMOVE_H

#include "types.h"
#include "Vec3.h"
#include "field_RailLocation_g6t1021.h"

// The mover's state as the step reads it.
struct field_RailMover {
    u32 m_0;
    field_RailLocation loc;  // +0x4: where it stood before the step
    u32 m_14[3];
    Vec3 up;                 // +0x20: the ground normal
};

// The record the rail lookup 0x004D7A00 hands out with a line: an offset added to the line's points.
struct field_RailShift {
    u32 m_0[2];
    Vec3 offset;  // +0x8
};

#endif
