#ifndef G6_UNK_DLLFIELD_000AAB78_H
#define G6_UNK_DLLFIELD_000AAB78_H
#include "types.h"
// Objects of DllField 0x000AAB78; names are guesses, offsets are the game's.
struct Unk_DllField_000AAB78_Data {
    u8 unk_0[0xd0];
    s32 m_d0;
};
struct Unk_DllField_000AAB78 {
    u8 unk_0[0x10];
    Unk_DllField_000AAB78_Data* m_10;
    u8 unk_14[0x54];
    s32* m_68;       // +0x68: random state
    u32 m_6c[32];    // +0x6c: command list
};
struct Unk_DllField_000AAB78_Choice {
    u8 m_0;          // kind
    u8 m_1;          // seed
};
struct Unk_DllField_000AAB78_Arg {
    u8 unk_0[0x10];
    u8 m_10[0x1d];
    u8 m_2d;
    u8 unk_2e[2];
    Unk_DllField_000AAB78_Choice m_30;
};
#endif
