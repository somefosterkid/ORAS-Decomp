#ifndef INCLUDE_UNK_MAIN_0040E550_H
#define INCLUDE_UNK_MAIN_0040E550_H

#include "types.h"
#include "main/Unk_main_0040EED4.h"

class Unk_Entry_0056B920;

// The entries of the photo database that sub_main_0040E550 and sub_main_0040EA3C walk. Names are guesses.
struct Unk_main_0040E550_List {
    u32 m_0;
    u32 m_4;
    s32 m_8;                    // number of entries
    Unk_Entry_0056B920 *m_C;    // the entries, 12 bytes each (sub_main_004E5FAC)
    u8 m_10[0x24];
    s32 m_34;                   // nonzero: the entries carry an info block (sub_main_004E5FE0 returns 0 otherwise)

    // with a local: armcc then keeps the loop test at the bottom only, as the game has it
    __forceinline s32 Count() const { s32 n = m_8; return n; }
};

#endif
