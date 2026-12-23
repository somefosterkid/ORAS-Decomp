#ifndef INCLUDE_UNK_DLLFIELD_000A3904_H
#define INCLUDE_UNK_DLLFIELD_000A3904_H
#include "types.h"
#include "DllField/Unk_DllField_0009224C.h"

// used members only; names are by offset
struct Unk_DllField_000A3904_Part1050 {
    u8 m_00[0xF6];
    s8 m_F6;
};

struct Unk_DllField_000A3904_PartAA0 {
    u8 m_00[0xF4];
    s32 m_F4;
};

struct Unk_DllField_000A3904_Mgr {
    u8 m_00[0xAA0];
    Unk_DllField_000A3904_PartAA0 *m_AA0;
    u8 m_AA4[0xE70 - 0xAA4];
    Unk_DllField_0009224C m_E70;
    u8 m_E7C[0x1050 - 0xE7C];
    Unk_DllField_000A3904_Part1050 m_1050;

    Unk_DllField_000A3904_Part1050 *Get1050() { return &m_1050; }
};

struct Unk_DllField_000A3904_Owner {
    u8 m_00[0x100];
    Unk_DllField_000A3904_Mgr *m_100;
};

struct Unk_DllField_000A3904_Self {
    u8 m_00[0x0C];
    void *m_0C;
    u8 m_10[0x34 - 0x10];
    Unk_DllField_000A3904_Owner *m_34;
    u8 m_38[0x96 - 0x38];
    u8 m_96;
    u8 m_97;
    u8 m_98;
    u8 m_99;
    u16 m_9A;
    u8 m_9C;
    u8 m_9D;
    u8 m_9E[2];
    Unk_DllField_0009224C m_A0;
    u8 m_AC;
};
#endif
