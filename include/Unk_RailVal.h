#ifndef UNK_RAILVAL_H
#define UNK_RAILVAL_H

#include "types.h"
#include "Vec3.h"

// The map block a rail piece lies in, as sub_main_004D7A00 hands it out with the piece. Names are guesses.
struct Unk_RailRange {
    u32 m_0;
    f32 m_4;  // the length of one step
};

struct Unk_RailVal {
    u32 m_0;
    Unk_RailRange *m_4;
    Vec3 m_8;  // offset 004DAF18 adds to its last output
};

// The two amounts of a step, taken by value in s0 and s1 (004D4B18, 004D9EDC).
struct Unk_RailStep {
    f32 v[2];  // [0] steps the w of the position, [1] the z
};

#endif
