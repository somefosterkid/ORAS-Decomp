#ifndef DLLBATTLE_UNK_DLLBATTLE_NUMBERVIEW_0003EFA8_H
#define DLLBATTLE_UNK_DLLBATTLE_NUMBERVIEW_0003EFA8_H
#include "types.h"
struct Unk_main_Heap;
// Names are guesses; only the offsets are the game's.
// the 0x40-byte object set up by DllBattle 0x0007D820
struct Unk_DllBattle_NumberPane_0007D820 {
    u8 unk_0[0xc];
    void *m_c;  // the text window that shows the number
    u8 unk_10[0x30];
};
struct Unk_DllBattle_NumberView_0003EFA8 {
    u8 unk_0[0x1c];
    Unk_main_Heap *m_1c;
    void *m_20;
    u8 unk_24[0x68 - 0x24];
    void *m_68;
    void *m_6c;
    u8 unk_70[0xca4 - 0x70];
    Unk_DllBattle_NumberPane_0007D820 *m_ca4;
    s32 m_ca8;
};
#endif
