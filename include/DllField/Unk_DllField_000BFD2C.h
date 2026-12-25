#ifndef DLLFIELD_UNK_DLLFIELD_000BFD2C_H
#define DLLFIELD_UNK_DLLFIELD_000BFD2C_H

#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"

// The object of sub_DllField_000BFDB4: it remembers the key of one field unit (names are guesses).
struct Unk_DllField_000BFD2C_Target {
    Unk_Key16_0016BD7C m_key;
    u32 m_valid;
    Unk_DllField_000BFD2C_Target() {}
    explicit Unk_DllField_000BFD2C_Target(const Unk_Key16_0016BD7C &key) : m_key(key), m_valid(1) {}
};

struct Unk_DllField_000BFD2C {
    u8 unk_00[0x60];
    Unk_FieldUnitSet_00441A7C *m_units;    // +0x60
    u8 unk_64[0x24];
    Unk_DllField_000BFD2C_Target m_target; // +0x88..+0x9f
    u8 unk_A0[2];                          // +0xa0
    u8 m_A2;
};

#endif
