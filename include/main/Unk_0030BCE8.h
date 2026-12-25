#ifndef MAIN_UNK_0030BCE8_H
#define MAIN_UNK_0030BCE8_H
#include "types.h"
#include "code_CurveAnim.h"
// Vec3 written per element from its age / life time ratio: a ramp up to the first threshold,
// a constant up to the second, a second ramp above it (code.bin 0x0030BCE8).
struct CurveAnimVec3BCE8 {
    u32 m_00;
    u32 m_04;
    u32 m_08;         // target slot
    u32 m_0C;
    u32 m_10;         // first threshold on the ratio * 65536
    u32 m_14;         // second threshold
    CurveVec3 m_18;   // first ramp: value at 0
    CurveVec3 m_24;   // value between the thresholds
    CurveVec3 m_30;   // first ramp: slope
    CurveVec3 m_3C;   // second ramp: slope
    CurveVec3 m_48;   // second ramp: value at 0
};
#endif
