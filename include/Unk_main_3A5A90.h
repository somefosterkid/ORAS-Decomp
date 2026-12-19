#ifndef UNK_MAIN_3A5A90_H
#define UNK_MAIN_3A5A90_H

#include "types.h"
#include "Unk_Pair08.h"

// The object 0x003A5A90 sets up: two bytes copied from its source, a Unk_Pair08 at +0xD0. Names are guesses.
struct Unk_main_3A5A90 {
    u32 m_0;  // fieldinfer: +0x0, 1 fn (asm)
    u8 m_4;
    u8 m_5;
    u8 unk_6[0xca];
    Unk_Pair08 m_d0;

    static u32 GetConstE8000();   // one instruction: armlink inlined it and dropped it (src/main/removed/Pair08Setters.cpp)
};

// 0x002E2570: resets the header bytes (m_0, m_4, m_5)
extern "C" void sub_main_002E2570(Unk_main_3A5A90* self);
// 0x002E2648 / 0x002E25E4: lazily built static pairs
extern "C" const Unk_U32Pair* sub_main_002E2648();
extern "C" const Unk_U32Pair* sub_main_002E25E4();

extern "C" Unk_main_3A5A90* sub_main_003A5A90(Unk_main_3A5A90* self, const u8* src);

#endif
