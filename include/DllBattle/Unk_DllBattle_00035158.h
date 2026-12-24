#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00035158_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00035158_H
#include "types.h"
// DllBattle:0x00035158: an object that starts tasks with a 0x18-byte work block (names are guesses, offsets the game's)
struct Unk_DllBattle_00035158;
struct Unk_DllBattle_00035158_Work {
    Unk_DllBattle_00035158 *m_0;
    s32 m_4;
    f32 m_8;
    f32 m_c;
    f32 m_10;
    f32 m_14;
};
struct Unk_DllBattle_00035158_Node {
    u8 m_pad0[0x10];
    Unk_DllBattle_00035158_Work *m_10;
};
struct Unk_DllBattle_00035158 {
    u8 m_pad0[4];
    u8 m_4[0x38];   // handed to the task starter
    s32 m_3c;       // count of tasks started
};
#endif
