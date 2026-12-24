#ifndef INCLUDE_MAIN_UNK_MAIN_0040D55C_H
#define INCLUDE_MAIN_UNK_MAIN_0040D55C_H
#include "types.h"
// Names are guesses, offsets are the game's (sub_main_0040D55C).
typedef unsigned long long __attribute__((aligned(4))) Unk_Id_0040D55C;
struct Unk_Entry_0040D55C {
    Unk_Id_0040D55C m_00;
    s8 m_08[4];
    u16 m_0C[4];
    u16 m_14[4];
    u32 m_state : 3;    // +0x1C
    u32 m_flag : 1;
    u32 m_rest : 28;
    u32 m_20;
};
struct Unk_List_0040D55C {
    u32 m_00;
    Unk_Entry_0040D55C *m_04;
};
struct Unk_Work_0040D55C {
    u8 m_00[0x10];
    u8 m_10[4];         // address passed on; size unknown
};
struct Unk_main_0040D55C {
    u32 m_00;
    u8 m_04;
    u8 m_pad05[3];
    Unk_List_0040D55C m_08;
    u32 m_10;
    u8 m_14;
    u8 m_pad15[7];
    Unk_Work_0040D55C *m_1C;
    u8 m_20;
};
// stack object of sub_main_00411BAC
struct Unk_Info_0040D55C {
    u32 m_00[2];
    Unk_Id_0040D55C m_08;
    u32 m_10;
    u32 m_14[3];
};
// stack object of sub_main_0040F030
struct Unk_Checker_0040D55C {
    u8 m_00[0x50];
};
#endif
