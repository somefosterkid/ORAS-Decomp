#ifndef INCLUDE_DLLHEADING_HEADINGSOUND_H
#define INCLUDE_DLLHEADING_HEADINGSOUND_H

#include "types.h"
#include "Vec3.h"

// g6t2626: the object of DllHeading 0x000054F0; names are guesses.
struct HeadingSoundSlot {
    Vec3 pos;
    u8 id;       // 0x10 = none
    u8 mode;
    u8 pad[2];
};

struct HeadingSound {
    u32 unk_0;
    u8 player[0xc];  // +0x4, the object handed to the sound calls
    u32 handle;      // +0x10
    u8 unk_14[0x38];
    HeadingSoundSlot slot[1]; // +0x4c
};

struct HeadingSoundEntry {
    u32 name;
    u8 id[4];
};

#endif
