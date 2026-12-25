#ifndef G6_UNK_MAIN_004DE34C_LOCALS_H
#define G6_UNK_MAIN_004DE34C_LOCALS_H
#include "types.h"

// the terrain position record its eight query functions (0x0019C2C8 .. 0x0019C570) work on: 0x38 bytes, and every one on the
// stack of 0x004DE34C starts on a multiple of 8 (holes at sp+0x5C and sp+0x214), so it holds a 64-bit member
struct Unk_main_TerrainRec_004DE34C {
    u64 m_0;
    u32 m_8[12];
};

struct Unk_004DE34C_Grid {
    u32 m_0;
    s16 m_4;
    s16 m_6;
    u8 m_8[8];
    s16 m_10;
    s16 m_12;
    u8 m_14[0x1C];
};

#endif
