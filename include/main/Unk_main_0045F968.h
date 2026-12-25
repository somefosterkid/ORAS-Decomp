#ifndef MAIN_UNK_MAIN_0045F968_H
#define MAIN_UNK_MAIN_0045F968_H

#include "types.h"
// 24 records of 0x108 bytes at +0x104 (0x0045F968, 0x0045FAA8)
struct Unk_main_0045F968_Rec {
    u8 m_0[2];
    u16 m_2;
    u8 m_4[0x4E];
    u8 m_52;
    u8 m_53[0xB5];
};
struct Unk_main_0045F968 {
    u8 m_0[0x104];
    Unk_main_0045F968_Rec m_104[0x18];
};

#endif
