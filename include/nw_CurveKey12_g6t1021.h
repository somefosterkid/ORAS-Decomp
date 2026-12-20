// A packed NintendoWare curve key word read by code.bin 0x0054B4E4 (g6t1021): the low 12 bits are the key's frame,
// the high 20 bits its quantised value. The game reads the frame with lsl #20 / lsr #20 and compares the u32 result
// (a bitfield read: masking by hand lets armcc fold the shift into the cmp). Names are ours.
#ifndef NW_CURVEKEY12_G6T1021_H
#define NW_CURVEKEY12_G6T1021_H
#include "types.h"

struct Unk_FrameKey12 {
    u32 frame : 12;
    u32 value : 20;
};

#endif
