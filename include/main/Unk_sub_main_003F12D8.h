// the record 0x003F12D8 stamps with the current time (names are guesses)
#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003F12D8_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003F12D8_H
#include "types.h"

struct Unk_003F12D8_Rec {
    u8 pad_00[0x28];
    u64 m_28;
    void Set28(u64 v);  // removed setter of m_28
};
struct Unk_003F12D8_Data {
    u8 pad_00[0xEB0];
    Unk_003F12D8_Rec m_EB0;
};
struct Unk_003F12D8_Self {
    Unk_003F12D8_Data *m_0;
};
#endif
