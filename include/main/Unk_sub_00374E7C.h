#ifndef INCLUDE_MAIN_UNK_SUB_00374E7C_H
#define INCLUDE_MAIN_UNK_SUB_00374E7C_H
#include "types.h"

// the model object of one part (0x4c bytes)
class Unk_sub_00374E7C {
public:
    Unk_sub_00374E7C();  // 0x00374E7C
    ~Unk_sub_00374E7C();
    u8 unk_0[0x44];
    u32 m_44;  // +0x44 flags
    u8 unk_48[4];
};
#endif
