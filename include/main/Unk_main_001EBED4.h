#ifndef INCLUDE_MAIN_UNK_MAIN_001EBED4_H
#define INCLUDE_MAIN_UNK_MAIN_001EBED4_H
#include "types.h"
#include "main/Unk_003B62C8.h"
// The argument of sub_main_001EBED4 and the table it indexes (class unknown; names by offset).
struct Unk_main_001EBED4_Entry {
    u8 m_0;
    u8 unk_1[3];
    Unk_003B62C8_Data m_4;
    u8 unk_61E[2];
};
struct Unk_main_001EBED4_Table {
    u8 unk_0[0xE14];
    Unk_main_001EBED4_Entry m_E14[1];
};
struct Unk_main_001EBED4_Obj {
    u8 unk_0[8];
    Unk_main_001EBED4_Table *m_8;
    u8 m_C;
};
#endif
