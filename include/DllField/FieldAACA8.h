#ifndef INCLUDE_DLLFIELD_FIELDAACA8_H
#define INCLUDE_DLLFIELD_FIELDAACA8_H
#include "types.h"
#include "DllField/FieldA6b.h"

struct Unk_DllField_AACA8_Owner {
    u8 unk_00[0xd0];
    FieldWorld *m_d0;
};

struct Unk_DllField_AACA8_Self {
    u8 unk_00[0x10];
    Unk_DllField_AACA8_Owner *m_10;
    u8 unk_14[0x54];
    s32 *m_68;
    s32 m_6c[32];
};

struct Unk_DllField_AACA8_Values {
    u16 m_00;
    u16 m_02;
    u8 m_04;
};

struct Unk_DllField_AACA8_Args {
    u8 unk_00[0x10];
    u8 m_10[0x1d];
    u8 m_2d;
    u8 unk_2e[2];
    Unk_DllField_AACA8_Values m_30;
};

#endif
