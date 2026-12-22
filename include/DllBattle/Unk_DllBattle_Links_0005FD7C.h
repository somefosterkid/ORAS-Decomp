#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_LINKS_0005FD7C_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_LINKS_0005FD7C_H
#include "types.h"
// 5-byte entries from +0x8, each with the index of the next one in its fourth byte (names are guesses)
struct Unk_DllBattle_Link_0005FD7C {
    u8 pad_0[3];
    u8 m_next;
    u8 pad_4;
};
struct Unk_DllBattle_Links_0005FD7C {
    u8 pad_00[8];
    Unk_DllBattle_Link_0005FD7C m_links[6];
};
#endif
