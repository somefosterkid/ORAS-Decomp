#ifndef HOIST_UNK_OBJ3035F4_H
#define HOIST_UNK_OBJ3035F4_H

#include "types.h"
#include "Unk_BitFlag.h"
#include "Vec3.h"

struct Unk_Obj3035F4 { // guess
    f32 matrix[3][4];   // +0x00, translation in column 3
    Vec3 scale;         // +0x30
    Unk_BitFlag flags_3c;
};

#endif
