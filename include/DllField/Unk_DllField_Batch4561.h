#ifndef DLLFIELD_UNK_DLLFIELD_BATCH4561_H
#define DLLFIELD_UNK_DLLFIELD_BATCH4561_H

#include "types.h"
#include "DllField/Unk_DllField_0001D684.h"

// the objects of 0x00089B7C: thirteen floats at +0x1c (class unknown)
struct Unk_DllField_00089B7C {
    u8 m_00[0x1c];
    f32 m_1c[13];
};

// both arguments of 0x00089C18: eleven floats at +0x8 (class unknown)
struct Unk_DllField_00089C18 {
    u8 m_00[8];
    f32 m_08[11];
};

// the object of 0x000881B8 and 0x00088FF4: a flag byte and a timer (class unknown)
struct Unk_DllField_000881B8 {
    u8 m_0;
    Unk_sub_DllField_00000FA0 m_4;
};

#endif
