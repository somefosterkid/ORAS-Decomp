#ifndef MAIN_UNK_00362F5C_H
#define MAIN_UNK_00362F5C_H

#include "types.h"

// Names are guesses: only the offsets are the game's.
struct Unk_00362F5C_Ent {
    u32 m_00[3];
    s32 m_0c;
    u32 m_10;
};

struct Unk_00362F5C {
    u8 m_00[8];
    void* m_08;
    u32* m_0c;
    void sub_00362F5C(Unk_00362F5C_Ent* ents, u32 n);
};

extern "C" void sub_003666D4(u32 a, u32 b, u32 c);
void sub_00372204(void* a, u32 b, u32 c, u32 d);

#endif
