#ifndef INCLUDE_MAIN_UNK_00464E18_H
#define INCLUDE_MAIN_UNK_00464E18_H

#include "types.h"

// object whose 64-bit flag word at +0x48 is changed by code.bin 0x00464E18 (class name unknown)
// the same flag word as bits (code.bin 0x00464E44 sets one of the three low ones)
struct Unk_00464E18_Flags {
    u64 m_b0 : 1;
    u64 m_b1 : 1;
    u64 m_b2 : 1;
    u64 m_rest : 61;
};

struct Unk_00464E18 {
    u8 unk_0[0x48];
    union {
        u64 m_48;                     // +0x48 flags; bit 3 set by sub_main_00464E18
        Unk_00464E18_Flags m_bits;    // +0x48
    };
};

#endif
