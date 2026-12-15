#ifndef UNK_MAIN_003D05E4_H
#define UNK_MAIN_003D05E4_H
#include "types.h"

// Layout is a guess: only the offsets are the game's.
struct Unk_main_003D05E4 {
    u8 m_00[0x49];
    u8 m_49;
    int Setup(u8 a, int b, int c, int e, f32 d);
    int SetupAndClear(u8 a, int b, int c, int e, f32 d);
};
#endif
