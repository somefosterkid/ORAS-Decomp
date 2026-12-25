#ifndef INCLUDE_DLLSKYTRIP_SKYTRIPBUILD_0000AF6C_H
#define INCLUDE_DLLSKYTRIP_SKYTRIPBUILD_0000AF6C_H
#include "types.h"

// names guessed; offsets are the game's
struct Unk_SkyTripBuildCfg {
    u8 pad_0[8];
    void *m_8;
};
struct Unk_SkyTripBuildSrc {
    u8 pad_0[0x1c];
    Unk_SkyTripBuildCfg *m_1c;
};
struct Unk_SkyTripBuildSet {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    Unk_SkyTripBuildSet() : m_0(0), m_4(0), m_8(0) {}
};
#endif
