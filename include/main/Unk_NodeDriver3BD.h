#ifndef INCLUDE_MAIN_UNK_NODEDRIVER3BD_H
#define INCLUDE_MAIN_UNK_NODEDRIVER3BD_H
#include "types.h"
#include "Vec3.h"
#include "main/Unk_Obj17C.h"
// Scene node driven by sub_main_003BDE84. Names are guesses.
struct Unk_DrivenNode3BD {
    u8 m_00[0x30];
    Unk_Mtx34 m_30; // world matrix
    u8 m_60[0x28];
    Vec3 m_88; // rotation, radians
    Vec3 m_94; // local translation
    u8 m_A0[0x14];
    Unk_DrivenNode3BD *m_B4; // parent
};
struct Unk_NodeDriver3BD {
    u8 m_00[0x8];
    Unk_DrivenNode3BD *m_08;
    u32 m_0C;
    u8 m_10[0xC];
    f32 m_1C;
};
#endif
