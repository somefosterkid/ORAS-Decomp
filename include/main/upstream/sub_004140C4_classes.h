#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004140C4_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004140C4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_004140C4.cpp; names are guesses
#include "types.h"

// Removes a folder with everything in it. Type, field and helper names are guesses, and so is the split
// into a walk that is told how to remove a folder found inside.
struct Unk_Allocator_sub_004140C4 {
    virtual void* Allocate(u32 size, u32 align);
    virtual void Free(void* memory);
};

struct Unk_Result_sub_004140C4 {
    u32 value;
    bool IsFailure() const { return static_cast<s32>(value & 0x80000000) < 0; }
    s32 Bits(u32 mask, s32 shift) const { return static_cast<s32>((value & mask) >> shift); }
    s32 Module() const { return Bits(0x3FC00, 10); }
    s32 Description() const { return Bits(0x3FF, 0); }
};

struct Unk_Folder {
    u32 unk_00;
    u8 m_open;
    u8 pad05[0x23];
};


#endif
