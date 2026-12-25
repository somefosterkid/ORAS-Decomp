#ifndef INCLUDE_MAIN_UNK_MAIN_0045B994_H
#define INCLUDE_MAIN_UNK_MAIN_0045B994_H

#include "types.h"

// g6t4412: the object sub_main_0045B994 and sub_main_0045BA20 both read: two 0x25C-byte entries at +4 and a flag byte per entry at +0x4BC. Meanings unknown.
struct Unk_main_0045B994 {
    u8 unk_0[0x4];
    u8 m_04[2][0x25C];
    u8 m_4BC[2];
};
#endif
