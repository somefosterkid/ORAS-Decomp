#ifndef MAIN_UNK_MAIN_STRUCT_00487CC8_H
#define MAIN_UNK_MAIN_STRUCT_00487CC8_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
struct Unk_Node_004829E0;
// Frame counter and length of the blend (names are guesses).
struct Unk_main_struct_00487CC8_Time {
    s32 m_frame;
    s32 m_total;
};
// The object sub_main_00487CC8 steps: three current, start and end views, positions and projections.
struct Unk_main_struct_00487CC8 {
    Unk_Node_004829E0 *m_0;
    s8 m_4;
    Mtx34 m_8[3];
    Vec3 m_98[3];
    Mtx34 m_bc[3];
    Vec3 m_14c[3];
    Mtx44 m_170[3];
    Mtx44 m_230[3];
    Unk_main_struct_00487CC8_Time m_2f0;
    Mtx34 m_2f8[3];
    Vec3 m_388[3];
    Mtx44 m_3ac[3];
};
#endif
