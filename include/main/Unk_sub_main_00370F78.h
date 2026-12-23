#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00370F78_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00370F78_H
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
// A vector of three floats followed by a fourth one; the game copies the three as a block and the fourth alone. Names are guesses.
struct Unk_main_Vec3W {
    Vec3 m_v;
    f32 m_w;
};
// Built by an out-of-line constructor that armlink inlined ("vstmia r0, {s0-s3}").
struct Unk_main_Vec3WInit : public Unk_main_Vec3W {
    Unk_main_Vec3WInit(f32 x_, f32 y_, f32 z_, f32 w_);
};
struct Unk_sub_main_00370F78_Arg0 {
    s8 m_0;
    u8 unk_1[0x13];
    Unk_main_Vec3W m_14;
    u8 unk_24[0x10];
    Unk_main_Vec3W m_34;
};
struct Unk_sub_main_00370F78_Arg0V4 {
    s8 m_0;
    u8 unk_1[0x13];
    Vec4 m_14;
    u8 unk_24[0x10];
    Vec4 m_34;
};
#endif
