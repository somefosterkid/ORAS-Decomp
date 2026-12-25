#ifndef UNK_PSSTIMEDACTION_H
#define UNK_PSSTIMEDACTION_H

#include "Unk_Time64.h"

// Source record: a word, then a 64-bit pair at +8.
struct Unk_PssVec {
    u32 m_0;
    u32 m_4;
    unsigned long long m_8;
};

// Timed payload stored inside the action record.
struct Unk_PssPayload {
    u32 m_0;
    u32 m_4;
    unsigned long long m_8;
    unsigned long long m_10;
    u32 m_18;
    u8 m_1c;
};

// Second payload shape (stored at +0x70 of the same record).
struct Unk_PssAction2 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    unsigned long long m_10;
    unsigned long long m_18;
    u8 m_20;
};

// Third payload shape: the stamp and a byte at +0x11.
struct Unk_PssAction3 {
    u32 m_0;
    u8 unk_04[0xd];
    s8 m_11;
};

// The head word as bit fields: a 7-bit kind and a flag above 24 low bits.
struct Unk_PssHead {
    u32 m_low : 24;
    u32 m_kind : 7;
    u32 m_flag : 1;
};

// Action record: kind in the top byte of m_head, stamp time in m_time.
struct Unk_PssTimedAction {
    union {
        u32 m_head;
        Unk_PssHead m_bits;
    };
    u32 m_time;
    u8 unk_08[0x3C];
    u32 m_44;
    unsigned long long m_48;
    u8 unk_50[0x20];
    union {
        Unk_PssPayload m_70;
        Unk_PssAction2 m_70b;
        Unk_PssAction3 m_70c;
    };
};

void sub_0043DEE0(Unk_PssTimedAction* a0, const Unk_PssVec* a1, u32 a2);

// Flag word at +0x48 of the icon-select block (bits 28..31 used).
struct Unk_PssIconFlags {
    u8 unk_00[0x48];
    u32 m_flags;
};

struct Unk_PssIconSelect {
    u8 unk_00[8];
    Unk_PssIconFlags m_8;
};

bool sub_00200D54();
bool sub_00200CA8();
bool sub_00200DC4();
bool sub_004EAAF0(const u8* a0);

#endif
