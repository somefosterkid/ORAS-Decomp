#ifndef INCLUDE_MAIN_UNK_CMDDATA_005B9CF4_H
#define INCLUDE_MAIN_UNK_CMDDATA_005B9CF4_H
#include "types.h"
// constant data used by main 0x00324114: 4-word command blocks and value tables (names unknown)
struct Unk_Cmd_005B9CF4 {
    u32 m_word[4];
};
struct Unk_Table4_005B9CF4 {
    u32 m_value[4];
};
struct Unk_Table8_005B9CF4 {
    u32 m_value[8];
};
struct Unk_Table17_005B9CF4 {
    u32 m_value[17];
};
struct Unk_CmdData_005B9CF4 {
    u8 unk_0[0xdc];
    Unk_Cmd_005B9CF4 m_DC;
    Unk_Table4_005B9CF4 m_EC;
    Unk_Table8_005B9CF4 m_FC;
    Unk_Table8_005B9CF4 m_11C;
    Unk_Cmd_005B9CF4 m_13C;
    Unk_Table17_005B9CF4 m_14C;
    Unk_Cmd_005B9CF4 m_190;
};
#endif
