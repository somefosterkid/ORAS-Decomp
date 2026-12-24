#pragma once
#include "types.h"

// The record at +0x14C of the object of DllField:000698DC / 00069E78 (offsets are the
// game's, the names are guesses), and the copy kept after it.
struct Unk_DllField_FieldMon {
    u16 m_species;   // +0x00
    u32 m_4;         // +0x04
    u8 m_8;          // +0x08
    u32 m_c;         // +0x0C
    u32 m_10;        // +0x10
    u32 m_14;        // +0x14
};
struct Unk_DllField_FieldMonOwner {
    u8 m_00[0xE4];
    u32 m_e4;                         // +0xE4
    u8 m_e8[0x104 - 0xE8];
    struct Unk_main_EventPlayer *m_104;  // +0x104
    u8 m_108[0x14C - 0x108];
    Unk_DllField_FieldMon m_14c;      // +0x14C
    Unk_DllField_FieldMon m_164;      // +0x164
};
