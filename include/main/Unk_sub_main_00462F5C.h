#ifndef INCLUDE_UNK_SUB_MAIN_00462F5C_H
#define INCLUDE_UNK_SUB_MAIN_00462F5C_H
#include "types.h"

// Guessed layout: sixteen records of six members each; only the offsets are the game's.
union Unk_sub_main_00462F5C_TextBuf {
    struct Block { u32 w[6]; };
    u16 m_chars[13];
    Block m_block;
};

union Unk_sub_main_00462F5C_Text {
    u16 m_chars[12];
    Unk_sub_main_00462F5C_TextBuf::Block m_block;
};

struct Unk_sub_main_00462F5C_Member {
    u16 m_0;
    u16 m_2;
    u16 m_4[4];
    u32 m_c;
    u32 m_10;
    u32 m_14_0 : 5;
    u32 m_14_5 : 2;
    u32 m_14_7 : 7;
    u32 m_14_14 : 1;
    u32 m_14_15 : 1;
    u32 m_14_16 : 1;
    Unk_sub_main_00462F5C_Text m_18;
    Unk_sub_main_00462F5C_Text m_30;
};

struct Unk_sub_main_00462F5C_Entry {
    Unk_sub_main_00462F5C_Member m_members[6];
    u32 m_id : 14;
    u32 m_1b0_14 : 8;
    u32 m_1b0_22 : 4;
    u32 m_1b0_26 : 5;
    u32 m_used : 1;
};

struct Unk_sub_main_00462F5C_Arg0 {
    u32 m_0;
    Unk_sub_main_00462F5C_Entry m_entries[16];
};

struct Unk_sub_main_00462F5C_Arg4 {
    u8 m_0[0x18];
    u8 m_18;
};
#endif
