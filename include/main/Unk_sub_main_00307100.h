#ifndef UNK_SUB_MAIN_00307100_H
#define UNK_SUB_MAIN_00307100_H
#include "types.h"
struct Unk_Vec3_00307100 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_Mtx34_00307100 {
    f32 m[3][4];
};
// resource read by nw::gfx::LookAtTargetViewUpdater: flags, target position, upward vector
struct Unk_Res_00307100 {
    u8 m_0[4];
    u32 m_4;
    Unk_Vec3_00307100 m_8;
    Unk_Vec3_00307100 m_14;
};
#endif
