#ifndef INCLUDE_MAIN_UNK_MAIN_003C9018_H
#define INCLUDE_MAIN_UNK_MAIN_003C9018_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
// The two end objects of 0x003C9018: only the pair of vectors at +0x64 is read here.
struct Unk_Node_003C9018 {
    u8 pad_0[0x64];
    Vec3 m_64[2];
};
#endif
