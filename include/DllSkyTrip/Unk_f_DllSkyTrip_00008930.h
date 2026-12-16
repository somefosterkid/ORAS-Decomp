#ifndef INCLUDE_UNK_F_DLLSKYTRIP_00008930_H
#define INCLUDE_UNK_F_DLLSKYTRIP_00008930_H

#include "types.h"
#include "DllSkyTrip/Unk_f_DllSkyTrip_00008334.h"

// Owner of the sky-trip resource objects; the arrays are released by the function below.
struct SkyTripOwner {
    u8 pad_0[8];
    u32 m_8;
    u8 pad_C[0xA8];
    SkyTripObj* m_B4[2];
    SkyTripObj* m_BC[2][15];
    void* m_134[2];
    SkyTripObj* m_13C[2];
    SkyTripObj* m_144[4];
    SkyTripObj* m_154;
    u32 m_158;
};

#endif
