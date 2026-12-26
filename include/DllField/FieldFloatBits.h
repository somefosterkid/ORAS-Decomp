#ifndef DLLFIELD_FIELDFLOATBITS_H
#define DLLFIELD_FIELDFLOATBITS_H

#include "types.h"

// One word read as a float and as an integer (the bit view used by the float range tests of the field code).
union FieldFloatBits {
    f32 f;
    s32 i;
};

#endif
