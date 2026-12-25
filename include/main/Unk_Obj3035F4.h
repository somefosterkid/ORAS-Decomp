#ifndef HOIST_UNK_OBJ3035F4_H
#define HOIST_UNK_OBJ3035F4_H

#include "types.h"
#include "Unk_BitFlag.h"
#include "Vec3.h"

struct Unk_Obj3035F4;
extern "C" void sub_main_002DB798(Unk_Obj3035F4 *self, s32 order, f32 x, f32 y, f32 z);  // the rotation from three angles, 256 to a turn

struct Unk_Obj3035F4 { // guess
    // three angles in radians; the translation is kept. A header function (g6t3986): its copy (code.bin 0x00302F48) is a
    // weak COMDAT, never the target of a tail call. Name guessed
    void SetRotate(f32 x, f32 y, f32 z) {
        f32 tx = matrix[0][3];
        f32 ty = matrix[1][3];
        f32 tz = matrix[2][3];
        sub_main_002DB798(this, 1, x * 40.7436637878418f, y * 40.7436637878418f, z * 40.7436637878418f);
        matrix[0][3] = tx;
        matrix[1][3] = ty;
        matrix[2][3] = tz;
        flags_3c.bits |= 0x800;
    }
    f32 matrix[3][4];   // +0x00, translation in column 3
    Vec3 scale;         // +0x30
    Unk_BitFlag flags_3c;
};

#endif
