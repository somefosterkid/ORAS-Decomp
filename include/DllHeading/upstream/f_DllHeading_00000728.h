#ifndef INCLUDE_DLLHEADING_UPSTREAM_F_DLLHEADING_00000728_H
#define INCLUDE_DLLHEADING_UPSTREAM_F_DLLHEADING_00000728_H

// from lovinitvernon/oras-decomp (CC0), src/DllHeading/unsorted/f_DllHeading_00000728.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app7heading10BackgroundC1EP11Unk_Layouts__DllHeading_0x00000728.cpp
#include "types.h"
// The parts of a small berry game. The class names are the game's (RTTI); the members and every other name are guesses.
struct t_DllHeading_000001F0 { ~t_DllHeading_000001F0(); };  // a member type known by its destructor
struct t_DllHeading_000001C0 { ~t_DllHeading_000001C0(); };  // the same
// the base of the parts, known by its constructor
struct t_DllHeading_00000180 : t_DllHeading_000001F0 {
    t_DllHeading_00000180();
    u32 unk_0;
    u32 unk_4;
};
// a screen of its own, known by its constructor
struct t_DllHeading_000004D0 {
    t_DllHeading_000004D0();
    u8 pad_0[0x1D4];
};
struct Unk_DllHeading_Layouts {
    void* m_heap;
    u8 pad_4[8];
    void* m_files;
    u8 pad_10[8];
    void* m_system;
    void* unk_1C;
    u8 pad_20[0x24];
    void* unk_44;
    u8 pad_48[4];
    u32* unk_4C;
};
struct Unk_DllHeading_File {
    t_DllHeading_000001C0 unk_0;
    u8 pad_1[0x77];
};

#endif
