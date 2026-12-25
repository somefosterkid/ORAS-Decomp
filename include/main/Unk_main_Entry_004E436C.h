#ifndef INCLUDE_UNK_MAIN_ENTRY_004E436C_H
#define INCLUDE_UNK_MAIN_ENTRY_004E436C_H

#include "types.h"

// 0x20-byte record; the two searched by 0x004E436C hang off +0x10 of the object at +4. Only the fields that
// function reads are known.
struct Unk_main_Entry_004E436C {
    u16 id;            // +0x0
    u8 unk_2[0xa];
    u16 m_c;           // +0xC, DllField 0x00097AEC: three (u16, u16, u16) triples, first 0x7D0 = free
    u16 m_e;
    u16 m_10;
    u16 m_12;
    u16 m_14;
    u16 m_16;
    u16 m_18;
    u16 m_1a;
    u16 m_1c;
    s8 m_1e;           // +0x1e, the value returned
    u8 type;           // +0x1f, 1 = the id is valid
};

#endif
