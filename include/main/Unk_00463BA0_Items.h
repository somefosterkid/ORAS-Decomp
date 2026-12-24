#ifndef INCLUDE_MAIN_UNK_00463BA0_ITEMS_H
#define INCLUDE_MAIN_UNK_00463BA0_ITEMS_H
#include "types.h"
// Item counts: ids below 100 are words, ids 100..199 are halfwords. Names are guesses; offsets are from the binary.
struct Unk_00463BA0_Items {
    u8 unk_0[0x4];
    u32 m_4[100];
    u16 m_194[100];
    u8 unk_25C[0x4];
    bool m_260;
};
#endif
