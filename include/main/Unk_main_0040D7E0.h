#ifndef INCLUDE_MAIN_UNK_MAIN_0040D7E0_H
#define INCLUDE_MAIN_UNK_MAIN_0040D7E0_H
#include "types.h"
#include "main/Unk_0040CC90.h"
#include "main/Unk_main_0040F030.h"

// Names are guesses; offsets are the game's (sub_main_0040D7E0).
typedef unsigned long long __attribute__((aligned(4))) Unk_Id_0040D7E0;

// 0x24-byte entry of the list at +0x08
struct Unk_Entry_0040D7E0 {
    Unk_Id_0040D7E0 m_00;
    s8 m_08[4];
    s8 m_0C[8];
    s8 m_14[8];
    u32 m_1C_type : 3;
    u32 m_1C_flag : 1;
    u32 m_1C_rest : 28;
    u32 m_20;
};

struct Unk_List_0040D7E0 {
    u32 m_0;
    Unk_Entry_0040D7E0 *m_4;
    u32 m_8;
};

struct Unk_main_0040D7E0 {
    u8 m_00[4];
    u8 m_04;
    u8 m_pad05[3];
    Unk_List_0040D7E0 m_08;
    u8 m_14;
    u8 m_pad15[7];
    Unk_0040CC90 *m_1C;
    u8 m_20;
};

// stack object built by sub_main_00411BAC and filled by sub_main_00411AA4
struct Unk_Lookup_0040D7E0 {
    u32 m_00[2];
    Unk_Id_0040D7E0 m_08;
    u32 m_10;
    u8 m_14[0xC];
};

// stack object set up by sub_main_0040F030
struct Unk_Check_0040D7E0 {
    Unk_main_0040F030 m_00;
    u8 m_24[0x50 - sizeof(Unk_main_0040F030)];
};
#endif
