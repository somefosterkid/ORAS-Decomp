#ifndef G6_UNK_SUB_MAIN_001E6460_H
#define G6_UNK_SUB_MAIN_001E6460_H
#include "types.h"

// the object at +0xB80 of the parent; only the flag at +0x106 is read here
struct Unk_001E6460_Client {
    u8 m_pad0[0x106];
    u8 m_106;
};

// the 0xC40-byte block that is received and sent in pieces
struct Unk_001E6460_Record {
    u32 m_0;
    u32 m_4;
    u8 m_8[0x61C];
    u8 m_624[0x61C];
};

struct Unk_001E6460_Parent {
    u8 m_pad0[0xB60];
    u32 m_b60;
    u32 m_b64;
    u8 *m_b68;
    u8 *m_b6c;
    u8 m_pad1[0xC];
    u8 m_b7c;
    u8 m_pad2[0x3];
    Unk_001E6460_Client *m_b80;
    Unk_001E6460_Client *GetB80() const;  // removed getter of m_b80
};

struct Unk_001E6460_Work {
    u8 m_pad0[0x18];
    u8 m_18;
    u8 m_pad1[0x3];
    Unk_001E6460_Parent *m_1c;
    u32 m_20;
    union {
        u8 bytes[0xC40];
        Unk_001E6460_Record record;
    } m_24;
    s32 m_c64;
    u16 m_c68;
};
#endif
