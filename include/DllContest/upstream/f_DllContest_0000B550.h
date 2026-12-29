#ifndef INCLUDE_DLLCONTEST_UPSTREAM_F_DLLCONTEST_0000B550_H
#define INCLUDE_DLLCONTEST_UPSTREAM_F_DLLCONTEST_0000B550_H

// from lovinitvernon/oras-decomp (CC0), src/DllContest/unsorted/f_DllContest_0000B550.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllContest_0000B550__DllContest_0x0000B550.cpp
#include "types.h"
// The steps that open the next round of the contest. All names are guesses.
struct Unk_DllContest_RoundRow { u8 pad_0[8]; u32 m_flags; u8 pad_C[4]; };
struct Unk_DllContest_RoundOrder { u8 pad_0[0xCE9]; u8 m_order[8]; };
struct Unk_DllContest_RoundData { u8 pad_0[0x1C]; Unk_DllContest_RoundOrder* m_order; u8 pad_20[0xC]; Unk_DllContest_RoundRow* m_rows; };
struct Unk_DllContest_Round {
    u8 pad_0[0xC];
    Unk_DllContest_RoundData* m_data;
    u8 pad_10[8];
    void* m_viewer;
    u8 pad_1C[4];
    void* m_layout;
    u8 pad_24[0x231];
    bool m_isOpening;
    bool m_isSkipped;
    u8 pad_257[3];
    u8 unk_25A;
    u8 pad_25B;
    u32 unk_25C;
    u32 m_step;
    u8 pad_264[0x28];
    u32 m_count;
};

#endif
