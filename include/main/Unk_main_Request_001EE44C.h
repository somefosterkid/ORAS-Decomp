#ifndef INCLUDE_UNK_MAIN_REQUEST_001EE44C_H
#define INCLUDE_UNK_MAIN_REQUEST_001EE44C_H

#include "types.h"

// One file request: the owner of sub_001EE44C, sub_001EE4B0 and sub_001EE510 (names guessed).
struct Unk_main_Request_001EE44C {
    u8 m_0[4];
    class Unk_main_Heap_0036CCE4 *m_4;    // the heap, passed to the file call
    u8 m_8;     // result state of the last request
    u32 m_c;
    u32 m_10;
    u32 m_14;
    s32 m_18;
};

#endif
