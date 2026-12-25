#ifndef INCLUDE_DLLBATTLE_BTLG4912_H
#define INCLUDE_DLLBATTLE_BTLG4912_H

#include "types.h"
#include "glob/Unk_data_DllBattle_0000F474.h"
#include "DllBattle/Unk_DllBattle_vtable_000E52C4.h"

class Unk_main_vtable_005DE3BC;

// the object DllBattle:0x000AB7B8 works on (name from the address; only the two members it reads)
struct Unk_DllBattle_000AB7B8 {
    u8 unk_0[0x3dc];
    Unk_DllBattle_vtable_000E52C4 m_3dc;
    u8 unk_end[0x8fc - 0x3dc - sizeof(Unk_DllBattle_vtable_000E52C4)];
    Unk_main_vtable_005DE3BC *m_8fc;    // the text being built
};

// the command DllBattle:0x000AB7B8 reads: a message id, two flags, then what the message is about
struct Unk_DllBattle_000AB7B8Cmd {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    union {
        Unk_DllBattle_MsgTarget m_4;
        u32 m_words[2];
    };
};

// DllBattle:0x000D1020 reads one byte through the pointer at +0x10 (names from the offsets)
struct Unk_DllBattle_000D1020Target {
    u8 unk_0[0x48];
    u8 m_48;
};
struct Unk_DllBattle_000D1020 {
    u8 unk_0[0x10];
    Unk_DllBattle_000D1020Target *m_10;
};

#endif
