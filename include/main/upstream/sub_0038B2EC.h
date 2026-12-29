#ifndef INCLUDE_MAIN_UPSTREAM_SUB_0038B2EC_H
#define INCLUDE_MAIN_UPSTREAM_SUB_0038B2EC_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0038B2EC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/sub_0038B2EC__0x0038B2EC.cpp
#include "types.h"
// Removes everything a model holds. All names are guesses.
class Unk_main_Part_sub_0038B2EC { public: virtual ~Unk_main_Part_sub_0038B2EC(); };
struct Unk_main_PartLists {
    u8 pad_0[2];
    u16 m_count0;
    u8 pad_4[2];
    u16 m_count1;
    u8 pad_8;
    u8 m_count2;
    u8 pad_A;
    u8 m_count3;
    u8 pad_C;
    u8 m_count4;
    u8 pad_E[2];
    Unk_main_Part_sub_0038B2EC** m_parts0;
    Unk_main_Part_sub_0038B2EC** m_parts1;
    Unk_main_Part_sub_0038B2EC** m_parts2;
    Unk_main_Part_sub_0038B2EC** m_parts3;
    Unk_main_Part_sub_0038B2EC** m_parts4;
};
struct Unk_main_PartOwner { u8 pad_0[0x38]; Unk_main_PartLists* m_lists; };

#endif
