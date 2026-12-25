#ifndef UNK_DLLFIELD_0003BC08_H
#define UNK_DLLFIELD_0003BC08_H

#include "types.h"
#include "Vec3.h"

// 3x4 matrix as three rows, copied row by row; on the stack it is 8-aligned (0x0003BC08: +0x10, +0x50, +0x98)
struct Unk_DllField_0003BC08_Row {
    Vec3 v;
    f32 w;
};

struct __attribute__((aligned(8))) Unk_DllField_0003BC08_Mtx {
    Unk_DllField_0003BC08_Row r[3];
};

#endif
