// The 0x3e0-byte object code.bin 0x0045AC9C clears and sets up. Names guessed.
#ifndef INCLUDE_MAIN_UNK_MAIN_PARTYSTATE_0045AC9C_H
#define INCLUDE_MAIN_UNK_MAIN_PARTYSTATE_0045AC9C_H
#include "types.h"
struct Unk_main_Timer_0045AC9C {
    u8 unk_0[0x10];
    u8 m_10;
    u8 m_11;
    u32 m_14;
    u8 m_18;
};
struct Unk_main_Name_0045AC9C {
    u16 m_0;
    u8 unk_2[0x32];
};
struct Unk_main_State_0045AC9C {
    u8 unk_0[0x310];
    Unk_main_Timer_0045AC9C m_310;
    u8 m_32c[0x0c];
    Unk_main_Name_0045AC9C m_338[3];
    u16 m_3d4;
    u8 m_3d6;
    u8 m_3d7;
    u8 m_3d8_0 : 1;
    u8 m_3d8_1 : 1;
    u8 m_3d8_2 : 1;
    u8 m_3d8_3 : 1;
    u8 m_3d8_4 : 1;
    u8 m_3d8_5 : 1;
    u8 m_3d8_6 : 1;
    u8 m_3d8_7 : 1;
    u8 m_3d9 : 3;
    u8 m_3d9_3 : 5;
    u8 unk_3da[6];
};
#endif
