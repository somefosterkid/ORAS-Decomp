#ifndef INCLUDE_MAIN_UNK_SNDCURVE_H
#define INCLUDE_MAIN_UNK_SNDCURVE_H

#include "types.h"

// 10-byte items of the table data_005BA6DE
__packed struct Unk_SndCurve {
    s32 m_0;
    s32 m_4;
    u16 m_8;
};

extern const Unk_SndCurve data_005BA6DE[];

#endif
