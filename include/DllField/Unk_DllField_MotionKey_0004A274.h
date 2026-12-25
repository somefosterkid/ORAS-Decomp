#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_MOTIONKEY_0004A274_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_MOTIONKEY_0004A274_H

#include "types.h"
#include "Vec3.h"

// the two vectors DllField:0x0004A274 keeps side by side on its stack: the key sub_DllField_00002240 fills, and the
// cross product of that key with the model direction (its y picks the motion)
struct Unk_DllField_MotionKey_0004A274 {
    Vec3 m_key;
    Vec3 m_cross;
};

#endif
