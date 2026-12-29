#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004CDB10_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004CDB10_H

// from lovinitvernon/oras-decomp (CC0): the declarations of sub_004CDB10.cpp; names are guesses
// Structure and field names are guesses.
#include "types.h"


struct PartValue { u32 m_first; u32 m_second; };
struct PartRow { PartValue m_value; u8 unk_8[0x10]; };
struct Inner { u8 unk_0[0x98]; PartRow m_parts[4]; u8 unk_F8[8]; const PartValue* Get(u32 part) const { return &m_parts[part].m_value; } };
struct Group { u8 unk_0[0x54]; Inner m_inner; };
struct GroupOwner { u8 unk_0[0x30]; Group* m_table; };

#endif
