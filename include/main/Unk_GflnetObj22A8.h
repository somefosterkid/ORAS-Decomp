#ifndef HOIST_UNK_GFLNETOBJ22A8_H
#define HOIST_UNK_GFLNETOBJ22A8_H

#include "types.h"

struct Unk_GflnetCb1C0;

struct Unk_GflnetObj22A8 {
    u8 m_pad0[3];
    u8 m_flag3;
    u8 m_pad4[0x124];
    u32 m_unk128;
    u8 m_pad12C[0x94];
    Unk_GflnetCb1C0* m_cb1C0;
};

#endif
