#ifndef INCLUDE_UNK_MAIN_QUEUE_0052B5C8_H
#define INCLUDE_UNK_MAIN_QUEUE_0052B5C8_H

#include "types.h"
#include "nn/nex/RecursiveMutex.h"

// a bounded stack of words behind a lock, woken through the object at +4; names are guesses
struct Unk_sub_main_00160208 {
    u32 m_0;
};
struct Unk_main_Queue_0052B5C8 {
    s32 *m_0;
    Unk_sub_main_00160208 m_4;
    u8 m_8[0xc];
    nn::nex::RecursiveMutex m_14;
    u32 m_20;   // capacity
    u32 m_24;   // head
    u32 m_28;   // count
    s32 m_2c;   // waiters
};

#endif
