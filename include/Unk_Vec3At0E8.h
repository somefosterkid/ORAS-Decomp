#ifndef UNK_VEC3AT0E8_H
#define UNK_VEC3AT0E8_H

#include "Vec3.h"

// an object with a Vec3 at 0xe8 set from three floats (code.bin 0x0039B594, exported to DllTrainerCase).
struct Unk_Vec3At0E8 {
    u8 m_00[0xe8];
    Vec3 m_e8;
};

#endif
