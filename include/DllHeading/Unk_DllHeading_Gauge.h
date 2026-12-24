#ifndef DLLHEADING_UNK_DLLHEADING_GAUGE_H
#define DLLHEADING_UNK_DLLHEADING_GAUGE_H

#include "types.h"
#include "DllHeading/Unk_DllHeading_vtable_000152B0.h"

// The parts of the Heading screen that its per-frame gauge update (DllHeading:0x6868) reads.
// Class and member names are guesses; the offsets are the game's.

// One row of the gauge tables: 4 tables of 90 rows, the fourth picked through an index list.
struct Unk_DllHeading_GaugeParam {
    s32 m_max;
    s32 m_add1;
    s32 m_add2;
    s32 m_min;
    s32 m_start;
    s32 m_14;
    s32 m_count;
};

extern "C" {
extern const Unk_DllHeading_GaugeParam data_DllHeading_0000B038[4][90];
extern const s32 data_DllHeading_0000D798[];
}

#endif
