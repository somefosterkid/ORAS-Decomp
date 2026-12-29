#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003EB8C0_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003EB8C0_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003EB8C0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/sub_003EB8C0__0x003EB8C0.cpp
#include "types.h"

// Handles an answer that came for a field action. All names are guesses.
struct Unk_main_AnswerData { u8 m_kind; u8 m_side; u16 m_target; u16 m_code; };
struct Unk_main_Answer { u32 unk_0; Unk_main_AnswerData* m_data; void* m_extra; u16 m_count; };
struct Unk_main_Player { u8 pad_0[0x174]; void* m_motion; u8 pad_178[0xC]; void* m_effect; };
struct Unk_main_Game_sub_003EB8C0 { u8 pad_0[0x1C]; Unk_main_Player* m_player; u8 pad_20[0x28]; Unk_main_Player* m_field; };
struct Unk_main_Order { u16 m_target; u16 m_side; Unk_main_Player* m_field; };

#endif
