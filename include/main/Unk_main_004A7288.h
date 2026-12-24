#ifndef MAIN_UNK_004A7288_H
#define MAIN_UNK_004A7288_H
#include "types.h"

// code.bin:004A7288 reads a byte through a getter armlink inlined (names guessed).
struct Unk_main_004A7288_Rec {
    u8 unk_0[0x4c];
    u32 m_4c;
};
struct Unk_main_004A7288_Mid {
    u8 unk_0[0x18];
    Unk_main_004A7288_Rec m_18;
    Unk_main_004A7288_Rec *GetRec();  // src/main/removed/Unk_main_004A7288.cpp
};
struct Unk_main_004A7288_Big {
    u8 unk_0[0x3400];
    Unk_main_004A7288_Mid m_3400;
};

#endif
