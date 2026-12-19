#ifndef INCLUDE_DLLBATTLE_BTLPLACEARG_H
#define INCLUDE_DLLBATTLE_BTLPLACEARG_H
#include "types.h"
#include "Vec3.h"

// g6t989: the 0x44-byte argument record DllBattle callers copy from a default in .rodata (sub_DllBattle_000003E8 =
// memcpy), adjust, and hand to sub_DllBattle_00064990 by address (callers 0x0002E06C, 0x0004C88C, 0x00028F60,
// 0x0002A428). Layout from g6t902's 0x0002E06C draft; the names are guesses.
struct PlaceParam {
    Vec3 pos;
    f32 scaleX;
    f32 scaleY;
    Vec3 rot;
    s16 m28;        // two halfwords (0x000817CC stores them separately)
    s16 m2a;
};

struct BtlPlaceArg {
    s32 id;
    u32 m04;
    PlaceParam place;
    u32 m2c;
    void *result;       // where the callee reports back: a u32 (0x0002E06C) or a 16-byte record (0x0004C88C)
    u32 m34;
    s8 m38;
    u8 pad39[3];
    u32 m3c;
    u32 m40;
};

// the 16-byte record 0x0004C88C copies from a default (data_DllBattle_000E34F4) and passes as BtlPlaceArg::result
struct BtlPlaceResult {
    u32 m0;
    u32 m4;
    u32 m8;
    u32 mC;
};

// the 8-byte record 0x00029E74 / 0x0003E5C4 copy from a default (data_DllBattle_000E0BA4 +0x13C / +0x144,
// data_DllBattle_000E0CD8) and pass as BtlPlaceArg::result
struct BtlPlaceResult8 {
    u32 m0;
    u32 m4;
};

#endif
