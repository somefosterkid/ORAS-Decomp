//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000A1480.cpp
// file: src/main/unsorted/f_DllField_000A1480__DllField_0x000A1480.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_000A1480.h"
//! DllField:0x000A1480 f_DllField_000A1480
extern "C" {
void f_DllField_00078024(Unk_DllField_PlaceCursor* a0, void* a1);
void f_DllField_00078044(Unk_DllField_RailCursor* a0, void* a1);
void f_DllField_00086A0C(Unk_DllField_PlaceCursor* a0, u32 a1, u32 a2, const void* a3);
void f_DllField_0008B278(Unk_DllField_RailCursor* a0, u32 a1, u32 a2, const void* a3);
}
static bool StepR(Unk_DllField_RailCursor* cursor, Vec3_f_DllField_000A1480* place, f32 a2, f32 a3) {
    Unk_DllField_Rail_f_DllField_000A1480* rail = cursor->unk_4;
    Unk_DllField_Quad_f_DllField_000A1480 to;
    Vec3_f_DllField_000A1480 a;
    Vec3_f_DllField_000A1480 b;
    bool moved = rail->vf8(&cursor->unk_10, &to, place, a3, a2, &a, &b, false);
    if (moved) {
        cursor->unk_10 = to;
        cursor->unk_20 = a;
        cursor->unk_2C = b;
    }
    return moved;
}
extern "C" bool f_DllField_000A1480(Unk_DllField_Walker_f_DllField_000A1480* a0, Vec3_f_DllField_000A1480* place, f32 a1, f32 a2) {
    bool moved;
    if (a0->unk_8 == 0) {
        Unk_DllField_PlaceCursor cursor;
        f_DllField_00086A0C(&cursor, a0->unk_0, a0->unk_4, &a0->unk_8);
        cursor.unk_10.x += a1;
        cursor.unk_10.z += a2;
        if (place != 0) {
            place->x = cursor.unk_10.x;
            place->y = cursor.unk_10.y;
            place->z = cursor.unk_10.z;
        }
        moved = true;
        f_DllField_00078024(&cursor, &a0->unk_8);
    } else {
        Unk_DllField_RailCursor cursor;
        f_DllField_0008B278(&cursor, a0->unk_0, a0->unk_4, &a0->unk_8);
        moved = StepR(&cursor, place, a1, a2);
        f_DllField_00078044(&cursor, &a0->unk_8);
    }
    a0->unk_34 = !moved;
    return moved;
}
