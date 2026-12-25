#ifndef INCLUDE_UNK_MAIN_TASK1D_H
#define INCLUDE_UNK_MAIN_TASK1D_H
#include "types.h"
// An object known only by the byte at +0x1D.
struct Unk_main_Task1D {
    u8 pad_0[0x1D];
    u8 m_1d;

    // setters whose one instruction the linker put in place of the bl
    void Set1D(u8 v);
};
#endif
