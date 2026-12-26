#ifndef INCLUDE_MAIN_UNK_MAIN_003D2E48_GROUP_H
#define INCLUDE_MAIN_UNK_MAIN_003D2E48_GROUP_H
#include "types.h"
// a group of members looked up by index (names are guesses, the offsets are the game's)
class Unk_003D2E48_Member;
struct Unk_003D2E48_Members {
    u8 pad_0[0x18];
    u8 m_18;                         // number of members
    u8 GetCount() const;             // out of line; the linker put its one instruction in place of the call
};
struct Unk_main_003D2E48_Group {
    u8 pad_0[0x14];
    Unk_003D2E48_Members *m_14;
};
#endif
