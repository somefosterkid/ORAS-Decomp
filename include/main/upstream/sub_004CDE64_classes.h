#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004CDE64_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004CDE64_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_004CDE64.cpp; names are guesses
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
#include "main/upstream/sub_004CDB10.h"
typedef long long s64;
typedef unsigned long long u64;

struct PartRow_sub_004CDE64 { u8 unk_0[0xC]; PartValue m_value; u32 unk_14; };
struct Inner_sub_004CDE64 { u8 unk_0[0x98]; PartRow_sub_004CDE64 m_parts[4]; u8 unk_F8[8]; const PartValue* Get(u32 part) const { return &m_parts[part].m_value; } };
struct Group_sub_004CDE64 { u8 unk_0[0x54]; Inner_sub_004CDE64 m_inner; };
struct GroupOwner_sub_004CDE64 { u8 unk_0[0x30]; Group_sub_004CDE64* m_table; };

#endif
