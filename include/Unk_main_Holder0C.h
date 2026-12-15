#ifndef UNK_MAIN_HOLDER0C_H
#define UNK_MAIN_HOLDER0C_H

#include "types.h"

// A polymorphic object a holder points to (slot 2 is a boolean query).
class Unk_main_Pollable {
public:
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u32 a1);
};

// A record whose word at +0x58 carries a 10-bit id in its top bits.
struct Unk_main_IdRecord {
    u8 m_pad[0x58];
    u32 m_58;
};

// Holder of a pointer at +0xC.
class Unk_main_Holder0C {
public:
    u8 m_pad[0xC];
    Unk_main_Pollable *m_c;
    bool IsIdle(u32 a1);
};

class Unk_main_IdHolder0C {
public:
    u8 m_pad[0xC];
    u32 m_c;
    bool MatchesId(const Unk_main_IdRecord *r) const;
};

#endif
