#ifndef HOIST_SBPLACEINFO_H
#define HOIST_SBPLACEINFO_H

#include "types.h"
#include "Vec3.h"

struct SBPlaceInfo {
    u8 *m0;
    u16 m4;
    u32 m8;
    Vec3Init mc;
    u8 m18;
    Vec3Init m1c;
    Vec3Init m28;
    u16 m34;
    u16 m36;
    u8 m38;
    u16 m3a;
    u16 m3c;
    u16 m3e;
    u16 m40;
    u32 m44;
    u32 m48;
    u32 m4c;
    SBPlaceInfo();
};

#endif
