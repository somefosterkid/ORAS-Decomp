#ifndef INCLUDE_MAIN_UNK_0014D580_H
#define INCLUDE_MAIN_UNK_0014D580_H

#include "types.h"

// One entry of the table at Unk_0014D580_Body::m_a8 (44 bytes, from sub_0014D474); only the size is known.
struct Unk_0014D580_Entry {
    u8 unk_0[0x2c];
};

// The body of a view: a node of a doubly linked list (+0xc0, +0xc4) with a table of entries.
// sub_00139404 unlinks it and releases the entries one by one.
struct Unk_0014D580_Body {
    u8 unk_0[0xa8];
    Unk_0014D580_Entry *m_a8;   // +0xa8
    u32 m_ac;                   // +0xac, number of entries
    u8 unk_b0[0x10];
    Unk_0014D580_Body *m_c0;    // +0xc0
    Unk_0014D580_Body *m_c4;    // +0xc4
};

// The object a view hands out (GetView) and sub_00139404 releases.
class Unk_0014D580 {
public:
    u8 m_unk0[4];
    Unk_0014D580_Body *m_handle;  // +0x4
    void sub_0014D580(u32 id);
};

#endif
