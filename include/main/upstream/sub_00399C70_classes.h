#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00399C70_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00399C70_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00399C70.cpp; names are guesses
#include "types.h"

struct Unk_Entry_sub_00399C70 { u32 m_flags; u8 m_red; u8 m_green; u8 m_blue; u8 m_alpha; };

struct Unk_Group { Unk_Entry_sub_00399C70 m_main; Unk_Entry_sub_00399C70 m_parts[3]; u8 m_first; u8 m_second; u8 unk_22[2]; };

struct Unk_Layer { Unk_Group m_groups[10]; u8 unk_168[0xC]; };

struct Unk_State_sub_00399C70 { u8 unk_0[0x6C]; Unk_Layer* m_layers; };


#endif
