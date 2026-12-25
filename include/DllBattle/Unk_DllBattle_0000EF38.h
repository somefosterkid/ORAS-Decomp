#ifndef DLLBATTLE_UNK_DLLBATTLE_0000EF38_H
#define DLLBATTLE_UNK_DLLBATTLE_0000EF38_H

#include "types.h"

// One class for 0xEF38 and 0xF9D0: each calls a function of the object at +0x40 (with a word
// it is given) and answers true. Names guessed.
struct Unk_DllBattle_00071000;

// Eleven slots (0x29874): an object, state bits, a frame count and ten values each.
struct Unk_DllBattle_0000EF38_A {
    u32 unk_0;
    u8 unk_4[8];
    void* m_c[11];
    u32 m_38[11];
    u32 m_64[11];
    s32 m_90[11][10];
    u32 m_248[11];
    u32 m_274[11];
    void f_DllBattle_000295E0(u8 value);
    void f_DllBattle_00029874(Unk_DllBattle_00071000* flow);
};

struct Unk_DllBattle_0000EF38 {
    u8 unk_0[0x40];
    Unk_DllBattle_0000EF38_A* m_a;
    bool f_DllBattle_0000EF38();
    bool f_DllBattle_0000F9D0(u32, const u32* value);
};

#endif
