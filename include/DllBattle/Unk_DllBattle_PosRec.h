#ifndef DLLBATTLE_UNK_DLLBATTLE_POSREC_H
#define DLLBATTLE_UNK_DLLBATTLE_POSREC_H

#include "types.h"
#include "Vec3.h"

// A record of the tables at DllBattle 0x000E1200 and 0x000E13E0: a position and a frame count kept as a float.
struct Unk_DllBattle_PosRec {
    Vec3 pos;
    f32 frame;
};

#endif
