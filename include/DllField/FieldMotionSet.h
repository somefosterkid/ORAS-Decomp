#ifndef DLLFIELD_FIELDMOTIONSET_H
#define DLLFIELD_FIELDMOTIONSET_H

#include "types.h"

// Id lists selected by the motion kind of DllField:0x0007DC4C; only the offsets are the game's.
struct FieldMotionSet {
    u8 unk_0[0xe];
    u16 m_0e[0x18];
    u16 m_3e[0x18];
    u16 m_6e[6];
    u16 m_7a[10];
    u16 m_8e[10];
    u16 m_a2[6];
    u16 m_ae[6];
    u16 m_ba[6];
    u16 m_c6[6];
};

#endif
