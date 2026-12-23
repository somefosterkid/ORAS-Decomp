// The draw object of field::mmodel::DrawCodePokeRide00 (updated each frame by DllField:0x00066F80). Names are guesses.
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_RIDEOBJ_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_RIDEOBJ_H

#include "types.h"
#include "Vec3.h"

class Unk_sub_main_004CCF50_Arg0;

struct Unk_DllField_RideTarget {
    void *m_0;
    u8 m_4;                             // 1: a model, 2: none
    u8 pad_5[3];
    Unk_sub_main_004CCF50_Arg0 *m_8;
};

struct Unk_DllField_RideObj {
    u8 pad_0[0x14];
    f32 m_14;
    u8 pad_18[0x10C];
    f32 m_124;
    f32 m_128;
    u8 pad_12C[0x30];
    Vec3 m_15C;                         // euler rotation
    u8 pad_168[0x58];
    u8 m_1C0[2];
    u8 pad_1C2[2];
    Unk_DllField_RideObj *m_1C4[2];
    u8 m_1CC;
    u8 pad_1CD[0xB];
    u8 m_1D8;
    u8 pad_1D9[0x1B];
    Unk_DllField_RideTarget m_1F4;
    u8 pad_200[0x4C];
    void *m_24C;

    Unk_DllField_RideObj *GetChild(u8 i) const {
        return m_1C0[i] == 1 ? m_1C4[i] : 0;
    }
    static bool InRange(f32 d, f32 limit) {
        return d >= 0.0f && d < limit;
    }
    bool IsInRange() const {
        return InRange(m_14 - m_124, m_128);
    }
    bool IsAnyInRange() const {
        if (IsInRange())
            return true;
        for (u32 i = 0; i < 2; i++) {
            Unk_DllField_RideObj *c = GetChild(i);
            if (c && c->m_1CC && c->IsInRange())
                return true;
        }
        return false;
    }
    void SetRange(f32 v) {
        if (m_1D8)
            m_128 = v;
        for (u32 i = 0; i < 2; i++) {
            Unk_DllField_RideObj *c = GetChild(i);
            if (c && c->m_1CC)
                c->m_128 = v;
        }
    }
};

#endif
