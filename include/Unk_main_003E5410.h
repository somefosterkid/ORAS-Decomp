#ifndef UNK_MAIN_003E5410_H
#define UNK_MAIN_003E5410_H
#include "types.h"

// Layout is a guess: only the offsets are the game's.
struct Unk_main_003E5410 {
    u8 m_000[0x2BC];
    void* m_2bc;
    u16 m_2c0;
    u16 m_2c2;
    void SetSlots(u16 a, u16 b, void* table);
};
#endif
