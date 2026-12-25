// object of code.bin 0x00464EC8 (class name unknown)
#ifndef INCLUDE_MAIN_UNK_00464EC8_H
#define INCLUDE_MAIN_UNK_00464EC8_H
#include "types.h"
struct Unk_00464EC8_State {
    u8 pad_0[0x52];
    u16 m_52;                   // +0x152 of the object; bit 0 = hit
};
struct Unk_00464EC8 {
    u8 pad_0[0xd];
    u8 m_d;                     // +0xd
    u8 pad_e[0x38 - 0xe];
    u8 m_38[0x100 - 0x38];      // +0x38 passed to sub_main_004A5A70
    Unk_00464EC8_State m_100;   // +0x100
};
#endif
