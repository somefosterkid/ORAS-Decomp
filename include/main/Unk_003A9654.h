#ifndef INCLUDE_MAIN_UNK_003A9654_H
#define INCLUDE_MAIN_UNK_003A9654_H

#include "types.h"
#include "main/Unk_Obj17C.h"

// An orbiting view point built from a matrix, two angles and a distance (names are guesses).

struct Unk_AngleSinCos {
    f32 sin;
    f32 cos;
};

struct Unk_Point3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_OrbitView {
    u8 m_0[0x40];
    Unk_Point3 m_40;    // result
    Unk_Point3 m_4c;    // center
    u8 m_58[0xC];
    f32 m_64;           // distance
    f32 m_68;           // pitch
    f32 m_6c;           // yaw
};

const Unk_Mtx34* sub_0017A428();
extern "C" void sub_main_00164584(f32 angle, f32* sinOut, f32* cosOut);
extern "C" void sub_main_003A8C24(Unk_AngleSinCos rot, Unk_Mtx34* m);
extern "C" void sub_main_003A8BC0(Unk_AngleSinCos rot, Unk_Mtx34* m);

#endif
