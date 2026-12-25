#ifndef INCLUDE_MAIN_UNK_MAIN_OBJ_003FED60_H
#define INCLUDE_MAIN_UNK_MAIN_OBJ_003FED60_H

#include "types.h"

struct Unk_main_Heap;

// argument of code.bin 0x003FED60 (only the members it reads)
struct Unk_main_Obj_003FED60 {
    u8 unk_0[8];
    Unk_main_Heap *m_8;
    void *m_c;
    u8 unk_10[4];
    void *m_14;
};

#endif
