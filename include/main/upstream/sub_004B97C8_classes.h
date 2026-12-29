#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004B97C8_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004B97C8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_004B97C8.cpp; names are guesses
#include "types.h"

// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;
struct Unk_Object_sub_004B97C8 { u32 m_type; u8 unk_4[0x10]; u32 m_place; };

struct Unk_Node_sub_004B97C8 { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual Unk_Object_sub_004B97C8* vf5(); };

struct Unk_Owner_sub_004B97C8 { u8 pad_0[0x258]; Unk_Node_sub_004B97C8* m_node; };


#endif
