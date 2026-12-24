// The records of field::RailSystem read by the camera's "nearest place on this rail line" search
// (code.bin 0x004DA438). Names are ours.
#ifndef INCLUDE_MAIN_RAILSYSTEMLINE_H
#define INCLUDE_MAIN_RAILSYSTEMLINE_H

#include "types.h"
#include "Vec3.h"

// An end point of a rail line (returned by the lookup 0x004D5D90).
struct field_RailPoint {
    u32 m_0[4];
    Vec3 pos;           // +0x10
    Vec3 up;            // +0x1c
    Vec3 m_28;          // +0x28: the segment end the other record's corner offsets are added to
    u32 m_34[12];
    Vec3 edgeA;         // +0x64: corner offset on the side the line's up vector points away from
    Vec3 edgeB;         // +0x70: the other side
};

// Two opposite corners, as sub_main_003AAF64 returns them for a set of points.
struct field_RailBox {
    Vec3 min;
    Vec3 max;
};

// A rail line: the two point ids, its layer and its length and width.
struct field_RailLine {
    u32 m_0;
    u32 m_4;            // passed to the point lookup
    u32 from;           // +0x8
    u32 to;             // +0xc
    u32 kind;           // +0x10
    u32 m_14[10];
    u16 length;         // +0x3c
    u16 width;          // +0x3e
};

#endif
