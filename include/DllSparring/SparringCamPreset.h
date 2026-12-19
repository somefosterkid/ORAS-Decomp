#ifndef INCLUDE_DLLSPARRING_SPARRINGCAMPRESET_H
#define INCLUDE_DLLSPARRING_SPARRINGCAMPRESET_H

#include "types.h"
#include "Vec3.h"

// g6t1076: the head of the sparring preset table in bss (DllSparring:0x1737C writes it): four floats at +0x48
// followed by the first Vec3 at +0x58 (the game stores both through one base register). Names are guesses.
struct SparringCamPresetHead {
    f32 m_gain[4];
    Vec3 m_first;
};

#endif
