#ifndef MAIN_UNK_LOOKATVIEW_H
#define MAIN_UNK_LOOKATVIEW_H
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
// A look-at view with its projection values (code.bin 0x0014DEEC). Names are guesses; offsets are the game's.
struct Unk_main_FloatPair {
    f32 m_0;
    f32 m_4;
    void Set(f32 a, f32 b) {
        m_0 = a;
        m_4 = b;
    }
};
struct Unk_main_LookAtView {
    Vec3 m_position;            // +0x00
    Vec3 m_up;                  // +0x0c
    Vec3 m_target;              // +0x18
    u8 m_24;                    // +0x24
    u8 m_25[3];
    Unk_main_FloatPair m_28;    // +0x28
    f32 m_30[2];                // +0x30
    Unk_main_FloatPair m_38;    // +0x38
    u8 m_40;                    // +0x40
    u8 m_41[3];
    u8 m_44;                    // +0x44
    u8 m_45;                    // +0x45
    u8 m_46[2];
    Mtx34 m_viewMatrix;         // +0x48
};
#endif
