#ifndef UNK_GOODSPLACEMENT_H
#define UNK_GOODSPLACEMENT_H
#include "types.h"
// Guessed: a table id (data_005837DC, 0xff = none), a grid position and a byte compared against limits.
struct Unk_GoodsPlacement {
    u16 m_00;
    u16 m_02;
    u16 m_04;
    u8 m_06;
};
#endif
