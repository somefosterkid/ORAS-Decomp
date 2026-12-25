#ifndef UNK_SUB_MAIN_00480A2C_H
#define UNK_SUB_MAIN_00480A2C_H

#include "types.h"
#include "Vec3.h"

// Names are guesses (offsets from the zeroing/initialising code at 0x00480A2C).
struct Unk_sub_main_00480A2C {
    Unk_sub_main_00480A2C();  // 0x00480A2C
    s32 m_00[5];
    Vec3 m_14[2];
    Vec3 m_2C;
    s32 m_38[3];
};
extern Vec3 data_00672DA0;

#endif
