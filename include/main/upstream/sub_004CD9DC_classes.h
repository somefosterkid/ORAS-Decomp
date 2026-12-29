#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004CD9DC_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004CD9DC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_004CD9DC.cpp; names are guesses
#include "types.h"

struct Unk_Material { u8 pad_0[0xF0]; u32 m_low : 28; u32 m_high : 4; u8 pad_F4[0x80]; };

struct Unk_Model_sub_004CD9DC { u8 pad_0[0x6C]; Unk_Material* m_materials; };


#endif
