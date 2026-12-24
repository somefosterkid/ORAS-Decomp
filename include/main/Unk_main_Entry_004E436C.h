#ifndef INCLUDE_UNK_MAIN_ENTRY_004E436C_H
#define INCLUDE_UNK_MAIN_ENTRY_004E436C_H

#include "types.h"

// 0x20-byte record; the two searched by 0x004E436C hang off +0x10 of the object at +4. Only the fields that
// function reads are known.
struct Unk_main_Entry_004E436C {
    u16 id;            // +0x0
    u8 unk_2[0x1c];
    s8 m_1e;           // +0x1e, the value returned
    u8 type;           // +0x1f, 1 = the id is valid
};

#endif
