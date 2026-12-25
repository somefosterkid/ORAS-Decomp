#ifndef INCLUDE_MAIN_UNK_MAIN_DDC24_RES_H
#define INCLUDE_MAIN_UNK_MAIN_DDC24_RES_H
#include "types.h"

// what Unk_main_vtable_005DDC24 keeps at +0xC (0x00381C48, 0x00381D20); names are guesses
struct Unk_main_DDC24_Item {
    u8 m_0[6];
    u16 m_6;
};
struct Unk_main_DDC24_Res {
    u8 m_0[0xC];
    Unk_main_DDC24_Item **m_c;
    u32 m_10;
    u8 m_14[8];
    u32 m_1c;
};

#endif
