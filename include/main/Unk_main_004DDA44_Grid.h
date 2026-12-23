#ifndef UNK_MAIN_004DDA44_GRID_H
#define UNK_MAIN_004DDA44_GRID_H
#include "types.h"
// A width x height block of cell flags with an origin; read by sub_main_004DDA44. Field meanings are inferred.
struct Unk_main_004DDA44_Grid {
    s32 m_00;
    s32 m_04;
    f32 m_08;
    f32 m_0C;
    s16 m_10;
    s16 m_12;
    u8 m_14[1];
};
#endif
