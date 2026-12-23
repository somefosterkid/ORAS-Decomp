#ifndef DLLFIELD_UNK_DLLFIELD_0007FE2C_H
#define DLLFIELD_UNK_DLLFIELD_0007FE2C_H

#include "types.h"
#include "Vec3.h"

// The names are guesses; only the members that sub_DllField_0007FE2C touches are typed.
struct Unk_DllField_0007FE2C_Model {
    u8 unk_0[0x8A8];
    Vec3 m_8A8;
};

struct Unk_DllField_0007FE2C_Input {
    u8 unk_0[4];
    s8 m_4;
    u8 unk_5[0x1B];
    Vec3 m_20;
    u8 unk_2C[0x104];
    f32 m_130;
    u8 unk_134[0x19C];
    f32 m_2D0;
};

struct Unk_DllField_0007FE2C_Host {
    u8 unk_0[0xE50];
    Unk_DllField_0007FE2C_Input m_E50;
};

struct Unk_DllField_0007FE2C_Move {
    Vec3 m_0;
    Vec3 m_C;
    Vec3 m_18;
    f32 m_24;
    f32 m_28;
    f32 m_2C;
};

struct Unk_DllField_0007FE2C {
    Unk_DllField_0007FE2C_Model *m_0;
    Unk_DllField_0007FE2C_Host *m_4;
    u32 unk_8;
    s32 m_C;
    Unk_DllField_0007FE2C_Move m_10;
};

#endif
