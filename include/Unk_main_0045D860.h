#ifndef UNK_MAIN_0045D860_H
#define UNK_MAIN_0045D860_H

#include "types.h"

// a table of 0x30-byte records looked up by their first word; names are unknown
class Unk_main_SaveData;
struct Unk_main_0045D860_Item {
    Unk_main_SaveData *m_key;
    u8 unk_4[0xc];
    u8 m_10[0x20];
};

#endif
