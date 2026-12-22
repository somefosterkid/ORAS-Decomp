// object of main 0x00463F68/88/B0: two tables of five 10-float records (names unknown)
#ifndef INCLUDE_MAIN_UNK_ROWS_00463F68_H
#define INCLUDE_MAIN_UNK_ROWS_00463F68_H
#include "types.h"
struct Unk_Rows_00463F68 {
    u8 pad_0[0x48];
    f32 m_48[5][10];
    f32 m_110[5][10];
};
#endif
