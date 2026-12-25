#ifndef INCLUDE_MAIN_UNK_CAMCURVES_004CCAF8_H
#define INCLUDE_MAIN_UNK_CAMCURVES_004CCAF8_H
#include "types.h"
// the entry 0x004C4178 finds, as 0x004CCAF8 reads it: a set flag bit or a zero offset means no curve. Names are ours.
struct Unk_CamCurves_004CCAF8 {
    u32 m_flags;
    u8 unk_4[8];
    s32 m_offsetC;
    s32 m_offset10;
    s32 m_offset14;
};
#endif
