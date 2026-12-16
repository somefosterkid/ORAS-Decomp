#ifndef DLLCOLOSSEUM_COLOSSEUMROWS_H
#define DLLCOLOSSEUM_COLOSSEUMROWS_H

#include "types.h"

// static table at data_DllColosseum_000064B4: six rows of five ids from +0x78
struct ColosseumRows {
    u8 unk_0[0x78];
    u32 m_row[6][5];
};

#endif
