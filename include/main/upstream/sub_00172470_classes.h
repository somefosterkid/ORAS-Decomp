#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00172470_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00172470_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00172470.cpp; names are guesses
#include "types.h"

// Type and field names are guesses; only the offsets are the game's.
typedef long long s64;
typedef unsigned long long u64;
struct Unk_Info_sub_00172470 { u8 pad_0[0xC]; u32 m_begin; u32 m_end; };

struct Unk_Owner_sub_00172470 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8();
    u8 pad_4[8]; u8 m_info[0x18]; u32 m_low; u32 m_high;
};


#endif
