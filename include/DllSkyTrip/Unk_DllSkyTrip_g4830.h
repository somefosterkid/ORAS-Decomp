// objects of functions whose class is not known (g6t4830); names are guesses, offsets are the game's
#ifndef INCLUDE_DLLSKYTRIP_UNK_DLLSKYTRIP_G4830_H
#define INCLUDE_DLLSKYTRIP_UNK_DLLSKYTRIP_G4830_H

#include "types.h"

struct Unk_DllSkyTrip_Deletable {
    virtual ~Unk_DllSkyTrip_Deletable();
};

// DllSkyTrip:0x00002134
struct Unk_DllSkyTrip_Obj_00002134 {
    struct Parts {
        Unk_DllSkyTrip_Deletable *m_0;
        Unk_DllSkyTrip_Deletable *m_4[4];
        u32 m_14;
    };
    u32 m_0;
    u32 m_4;
    Parts m_8;
};

// DllSkyTrip:0x00003024
struct Unk_DllSkyTrip_Obj_00003024 {
    u8 m_0[4];
    s8 m_4;
    s8 m_5;
    s8 m_6;
    u8 m_7[0x25];
    u8 *m_2C;
};

#endif
