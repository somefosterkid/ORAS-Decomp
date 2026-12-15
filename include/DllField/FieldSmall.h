#ifndef DLLFIELD_FIELDSMALL_H
#define DLLFIELD_FIELDSMALL_H

#include "types.h"

// Layouts of small field-module classes; names unknown, only offsets are the game's.
struct FieldSmallInner { u8 unk_0[0xA0]; void* m_a0; };
struct FieldSmallOwner10 { u32 unk_0[4]; FieldSmallInner* m_inner; };
struct FieldSmallOwnerC { u32 unk_0[3]; FieldSmallInner* m_inner; };
struct FieldSmallDeletable { virtual ~FieldSmallDeletable(); };
struct FieldSmallHolder430 { u8 unk_0[0x430]; FieldSmallDeletable* m_obj; };
struct FieldSmallState58 { u8 unk_0[0x58]; u8 m_state; };
struct FieldSmallHolder28 { u8 unk_0[0x28]; void* m_obj; u8 unk_2c[0x409]; u8 m_done; };
struct FieldSmallHolder5CC { u8 unk_0[0x5CC]; void* m_obj; u8 unk_5d0[6]; u8 m_done; };
struct FieldSmallHolder4C { u8 unk_0[0x4C]; void* m_obj; u8 m_flag; };

#endif
