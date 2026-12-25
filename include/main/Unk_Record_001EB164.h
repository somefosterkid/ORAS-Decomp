#ifndef INCLUDE_MAIN_UNK_RECORD_001EB164_H
#define INCLUDE_MAIN_UNK_RECORD_001EB164_H
#include "types.h"
#include "main/Unk_MsgPathEntry.h"
// A 0x80E4-byte record followed by its u16 CRC (checked with sub_main_00173F0C, seed 0xFFFF).
struct Unk_Record_001EB164 {
    u8 m_0[6];
    u8 m_6;                 // one bit per slot of data_00581B58
    u8 m_7[0x80DD];
    u16 m_80E4;
};
// Four ids read at +0x3C; one equal to GAME_VERSION is looked for.
struct Unk_Data_00581B58 {
    Unk_MsgPathEntry m_entries[5];
    s32 m_3c;
    s32 m_40;
    s32 m_44;
    s32 m_48;
};
extern Unk_Data_00581B58 data_00581B58;
#endif
