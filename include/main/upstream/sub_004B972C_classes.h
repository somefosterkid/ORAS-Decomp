#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004B972C_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004B972C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_004B972C.cpp; names are guesses
#include "types.h"

// Type and field names are guesses; only the offsets are the game's.
typedef long long s64;
typedef unsigned long long u64;
struct Unk_Object_sub_004B972C { u32 m_type; u32 unk_4; u32 m_place; };

struct Unk_Node_sub_004B972C { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual Unk_Object_sub_004B972C* vf5(); };

struct Unk_Owner_sub_004B972C { u8 pad_0[0x258]; Unk_Node_sub_004B972C* m_node; };


#endif
