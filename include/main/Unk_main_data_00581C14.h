// code.bin data at 0x00581C14 (game 0x00581C10): turn parameters read by
// 0x004DDDF4 / 0x004E324C (g6t978)
#ifndef INCLUDE_MAIN_UNK_MAIN_DATA_00581C14_H
#define INCLUDE_MAIN_UNK_MAIN_DATA_00581C14_H

#include "types.h"

struct Unk_main_TurnParams {
    u8 unk_0[8];
    f32 m_limit8;                // +0x08: passed as sub_003F3D0C's a
};

extern "C" Unk_main_TurnParams data_00581C14;

#endif
