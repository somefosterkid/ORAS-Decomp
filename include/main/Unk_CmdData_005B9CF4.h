#ifndef INCLUDE_MAIN_UNK_CMDDATA_005B9CF4_H
#define INCLUDE_MAIN_UNK_CMDDATA_005B9CF4_H
#include "types.h"
// constant data used by main 0x003239F8, 0x00324114 and 0x00324924: 4-word command blocks and value tables (names unknown)
struct Unk_Cmd_005B9CF4 {
    u32 m_word[4];
};
struct Unk_Table4_005B9CF4 {
    u32 m_value[4];
};
struct Unk_Table8_005B9CF4 {
    u32 m_value[8];
};
struct Unk_Table3_005B9CF4 {
    u32 m_value[3];
};
struct Unk_Table6_005B9CF4 {
    u32 m_value[6];
};
struct Unk_Table10_005B9CF4 {
    u32 m_value[10];
};
struct Unk_Table17_005B9CF4 {
    u32 m_value[17];
};
struct Unk_CmdData_005B9CF4 {
    Unk_Cmd_005B9CF4 m_0;       // blending off (0x003239F8)
    Unk_Cmd_005B9CF4 m_10;
    Unk_Table8_005B9CF4 m_20;   // 0x00324924: combiner source by TevStage nibble
    Unk_Table8_005B9CF4 m_40;   // combine mode
    Unk_Table10_005B9CF4 m_60;  // RGB operand
    Unk_Table8_005B9CF4 m_88;   // alpha operand
    Unk_Table3_005B9CF4 m_A8;   // scale
    Unk_Table6_005B9CF4 m_B4;   // first GPU register of each combiner stage
    Unk_Cmd_005B9CF4 m_CC;      // operand, combine, color, scale of a pass-through stage
    Unk_Cmd_005B9CF4 m_DC;
    Unk_Table4_005B9CF4 m_EC;
    Unk_Table8_005B9CF4 m_FC;
    Unk_Table8_005B9CF4 m_11C;
    Unk_Cmd_005B9CF4 m_13C;
    Unk_Table17_005B9CF4 m_14C;
    Unk_Cmd_005B9CF4 m_190;
};
#endif
