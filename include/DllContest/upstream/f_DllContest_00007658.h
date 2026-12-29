#ifndef INCLUDE_DLLCONTEST_UPSTREAM_F_DLLCONTEST_00007658_H
#define INCLUDE_DLLCONTEST_UPSTREAM_F_DLLCONTEST_00007658_H

// from lovinitvernon/oras-decomp (CC0), src/DllContest/unsorted/f_DllContest_00007658.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllContest_00007658__DllContest_0x00007658.cpp
// The same shape as DllContest:0x00007370 with other constants or offsets; type and field names are guesses.
#include "types.h"

class Unk_DllContest_ContestKeys {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 GetPressed();
};
struct Unk_DllContest_ContestText { u8 pad_0[0xC]; void* unk_C; u8 pad_10[8]; u32 unk_18; };
struct Unk_DllContest_ContestEntry { u8 pad_0[8]; u32 flags; u32 unk_C; };
struct Unk_DllContest_ContestNames { u8 pad_0[0x2C]; u32 unk_2C[4]; };
struct Unk_DllContest_ContestScene { u8 pad_0[0xCF4]; Unk_DllContest_ContestNames* names; };
struct Unk_DllContest_ContestStep {
    u8 pad_0[8]; u32 unk_8; u8 pad_C[8]; u32 unk_14; u32 unk_18; u32 unk_1C; u32 unk_20; u8 pad_24[0x44];
    Unk_DllContest_ContestScene* unk_68; void* unk_6C; u8* unk_70; Unk_DllContest_ContestEntry* unk_74; u32 unk_78; void* unk_7C;
    Unk_DllContest_ContestText* unk_80; Unk_DllContest_ContestKeys* unk_84;
};

#endif
