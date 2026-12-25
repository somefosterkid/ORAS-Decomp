#ifndef DLLBATTLE_UNK_317C8_H
#define DLLBATTLE_UNK_317C8_H
#include "types.h"
struct CmdPacketBuf;
// Views used by DllBattle 0x000317C8 (names are guesses; only the used offsets are the game's).
struct Unk_DllBattle_317C8_Rule {
    u8 m_0;
    u8 unk_1[0x84 - 1];
    void *m_84;
    u8 unk_88[4];
    bool m_8c;      // everybody in the party gains experience (0x00031998)
};
struct Unk_DllBattle_317C8_Main {
    u8 unk_0[0x10];
    Unk_DllBattle_317C8_Rule *m_10;
};
struct Unk_DllBattle_317C8_Setup {
    u8 unk_0[4];
    Unk_DllBattle_317C8_Main *m_4;
    void *m_8;
    CmdPacketBuf *m_c;
    u8 unk_10[0x18 - 0x10];
    u8 m_18;
    u8 unk_19[0x108E - 0x19];
    u8 m_108e;
};
struct Unk_DllBattle_317C8_Poke {
    u32 m_0;
    u8 unk_4[0xc - 4];
    u16 m_c;
};
struct Unk_DllBattle_317C8_Result {
    u8 m_pos;
    bool m_1;
    bool m_2;
};
#endif
