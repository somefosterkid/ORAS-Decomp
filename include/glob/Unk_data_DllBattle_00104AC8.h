// landlint_glob: global data_DllBattle_00104AC8, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_DLLBATTLE_00104AC8_H
#define INCLUDE_UNK_DATA_DLLBATTLE_00104AC8_H

#include "types.h"
struct Unk_data_DllBattle_00104AC8_C;
struct Unk_data_DllBattle_00104AC8_4;

struct Unk_data_DllBattle_00104AC8 {
    u8 unk_0[0x4];
    Unk_data_DllBattle_00104AC8_4 *m_4;
    void *m_8;  // +0x8, landlint_m2c owner fold
    Unk_data_DllBattle_00104AC8_C *m_c;  // +0xc, landlint_m2c owner fold
    s32 m_10;
    s32 m_14;
};

#endif
