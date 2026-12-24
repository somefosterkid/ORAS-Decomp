// the object that starts the save/load thread (code.bin 0x0045D6BC); the names are guesses
#ifndef MAIN_UNK_MAIN_THREADOWNER_H
#define MAIN_UNK_MAIN_THREADOWNER_H
#include "types.h"
class Unk_main_vtable_005E0AD4;
struct Unk_main_ThreadOwner {
    u8 m_0[0x11];
    u8 m_11;                              // +0x11: non-zero while a thread runs
    u8 m_12[2];
    Unk_main_vtable_005E0AD4 *m_14;       // +0x14
};
#endif
