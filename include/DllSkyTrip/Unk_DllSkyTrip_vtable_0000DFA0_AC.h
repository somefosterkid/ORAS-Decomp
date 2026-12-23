// shared layout: what a member of Unk_DllSkyTrip_vtable_0000DFA0 points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLSKYTRIP_VTABLE_0000DFA0_AC_H
#define INCLUDE_UNK_DLLSKYTRIP_VTABLE_0000DFA0_AC_H

#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Model.h"

struct Unk_DllSkyTrip_vtable_0000DFA0_AC_8 {
    Unk_DllSkyTrip_Model *m_0;
    u8 pad_4[0x10];
    u32 m_14;  // the value given to the model's two setters
};

struct Unk_DllSkyTrip_vtable_0000DFA0_AC {
    u8 pad_0[4];
    void *m_4;  // the scene the model is attached to
    Unk_DllSkyTrip_vtable_0000DFA0_AC_8 m_8;
};

#endif
