// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_00448218_TEMP_R0_H
#define INCLUDE_UNK_SUB_MAIN_00448218_TEMP_R0_H

#include "types.h"

struct Unk_sub_main_00448218_temp_r0 {
    u8 pad_0[0x270];
    bool m_270;  // tested and set by DllSecretBaseQR:0x00001694
    u8 m_271;  // set by DllSecretBaseQR:0x00002E08
    u8 pad_272[0x3b8 - 0x272];
    u8 m_3b8;
};

// the save data block the game data holder points to (only this record of it is known)
struct Unk_main_SaveBlock {
    u8 pad_0[0x2DED8];
    Unk_sub_main_00448218_temp_r0 m_2ded8;
};

#endif
