#ifndef PARTYSELECTCONTEXT_H
#define PARTYSELECTCONTEXT_H
#include "types.h"

struct PartySelectInfo;

// The part of the battle's state the party select screen reads.
struct PartySelectCore {
    u8 m_pad[0x3994];
    PartySelectInfo* GetInfo();  // not defined here: only its address is used
};

struct PartySelectContext {
    PartySelectCore* m_core;
    u8 m_pad4[0x10];
    void* m_party;
};

#endif
