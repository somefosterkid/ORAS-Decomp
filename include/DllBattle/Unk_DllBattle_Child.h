#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_CHILD_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_CHILD_H
#include "types.h"
struct Unk_DllBattle_Child_20_4 {
    u8 pad_0[0x10];
    f32 m_10;
    u8 pad_14[4];
    f32 m_18;
};
struct Unk_DllBattle_Child_20 {
    u8 pad_0[4];
    Unk_DllBattle_Child_20_4 m_4;
};
struct Unk_DllBattle_Child {
    u8 pad_0[0x20];
    Unk_DllBattle_Child_20 *m_20;
    u8 pad_24[0x317];
    s8 m_33b;
    u8 pad_33c[5];
    s8 m_341;
};
#endif
