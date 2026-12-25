// A set of word values with one "present" bit each (code.bin 0x004C2634 fills the missing ones from a second set).
// Names are guesses.
#ifndef INCLUDE_MAIN_UNK_MAIN_VALUESET_004C2634_H
#define INCLUDE_MAIN_UNK_MAIN_VALUESET_004C2634_H
#include "types.h"
struct Unk_main_ValueSet_004C2634 {
    u32 unk_0;
    u32 m_mask;          // +0x4: bit i: m_values[i] is set
    u32 m_values[1];     // +0x8
};
#endif
