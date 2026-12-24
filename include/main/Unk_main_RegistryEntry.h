#ifndef MAIN_UNK_MAIN_REGISTRYENTRY_H
#define MAIN_UNK_MAIN_REGISTRYENTRY_H

#include "types.h"

// The base of the objects that register themselves in Unk_Registry (vtables 005DDFBC, 005DDFD8, 005DDCC8):
// their constructors begin with the same members. Names are guesses.
struct Unk_main_RegistryEntry {
    virtual ~Unk_main_RegistryEntry() {}
    virtual void vf2();
    Unk_main_RegistryEntry() : m_4(-1), m_8(-1), m_c(-1), m_10(-1), m_14(1), m_18(-1), m_1c(0) {}

    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    u8 m_14;
    s32 m_18;
    u8 m_1c;
};

#endif
