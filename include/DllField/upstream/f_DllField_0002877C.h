#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0002877C_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0002877C_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0002877C.cpp: the classes of that file; names are guesses
#include "types.h"

class Unk_Field;

struct Unk_DllField_Vector {
    f32 x, y, z;
};

struct Unk_DllField_Camera {
    u8 pad_0[0xAA0];
    u32 unk_AA0;
};

struct Unk_DllField_Process {
    u8 pad_0[0x30];
    Unk_Field* m_field;
    u8 pad_34[3];
    u8 unk_37;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    u8 pad_44[0x2C];
    Unk_DllField_Vector unk_70;
    Unk_DllField_Vector unk_7C;
};

#endif
