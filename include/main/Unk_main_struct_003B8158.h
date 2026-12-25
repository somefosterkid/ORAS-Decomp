// the head of a fixed-capacity list, set up by 0x003B8158; names are guesses
#ifndef MAIN_UNK_MAIN_STRUCT_003B8158_H
#define MAIN_UNK_MAIN_STRUCT_003B8158_H

#include "types.h"

struct Unk_main_struct_003B8158 {
    s32 m_0;     // cleared
    s32 m_4;     // capacity
    void **m_8;  // storage (entry pointers)
};

extern "C" void sub_main_003B8158(Unk_main_struct_003B8158 *self, s32 capacity, void **storage);

#endif
