#ifndef G6_UNK_MAIN_00466030_SLOT_H
#define G6_UNK_MAIN_00466030_SLOT_H

#include "types.h"

// One 0xE8-byte entry of the table 0x00466030 copies. The copies start at +0x4 and move 0xE8 bytes from there.
struct Unk_main_00466030_Slot {
    u32 m_00;       // +0x0: not read by 0x00466030
    u8 m_04[0xE4];  // +0x4: the body that the copies read
};

#endif
