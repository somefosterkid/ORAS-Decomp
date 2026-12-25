#ifndef INCLUDE_MAIN_UNK_00464E18_H
#define INCLUDE_MAIN_UNK_00464E18_H

#include "types.h"

// object whose 64-bit flag word at +0x48 is changed by code.bin 0x00464E18 (class name unknown)
struct Unk_00464E18 {
    u8 unk_0[0x48];
    u64 m_48;  // +0x48 flags; bit 3 set by sub_main_00464E18
};

#endif
