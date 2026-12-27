// A counted table of 60-byte records (main 0x004C6EF8 returns one of them).
#ifndef INCLUDE_MAIN_UNK_TABLE3C_H
#define INCLUDE_MAIN_UNK_TABLE3C_H
#include "types.h"
struct Unk_Table3C_Rec {
    u16 m_0;
    u8 unk_2[2];
    u16 m_4;
    u16 m_6;
    u8 unk_8[4];
    u16 m_c;
    u8 unk_e[2];
    u32 m_10;
    u32 m_14;
    u8 unk_18[0x24];
};
struct Unk_Table3C_Data {
    u32 m_count;                  // +0x0
    Unk_Table3C_Rec m_recs[1];    // +0x4
};
struct Unk_Work_003D5CC8;
struct EventWorkBlock;
class Unk_main_vtable_005DE3BC;
// per record: the two strings looked up through m_work (names guessed)
struct Unk_Table3C_Text {
    Unk_main_vtable_005DE3BC *m_0;
    u8 *m_4;
};
struct Unk_Table3C {
    u32 unk_0;
    Unk_Table3C_Data *m_data;     // +0x4
    u32 m_8;
    Unk_Work_003D5CC8 *m_work;    // +0xc
    Unk_Table3C_Text *m_texts;    // +0x10
    u8 unk_14[8];
    EventWorkBlock *m_flags;        // +0x1c: tested by 0x0012FE90
};
#endif
