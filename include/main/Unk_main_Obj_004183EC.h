#ifndef UNK_MAIN_OBJ_004183EC_H
#define UNK_MAIN_OBJ_004183EC_H
#include "types.h"
#include "Unk_Rec48_002CD3C4.h"
// The object of sub_main_004183EC: a reader at +0x8 and the data block it reads from at +0x1c.
// Size is a lower bound.
struct Unk_main_Obj_004183EC {
    u8 unk_0[0x8];
    u8 m_8[0x14];
    Unk_Block_002CD3C4 m_1c;
};
#endif
