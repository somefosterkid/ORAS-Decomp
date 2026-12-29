// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWallsAhead.cpp
#include "types.h"
#include "DllField/upstream/FieldWallsAhead.h"
//! DllField:0x00089C3C f_DllField_00089C3C
extern "C" bool f_DllField_00089C3C(Unk_At89C3C* a0, u32 a1) {
    u32 kind[4];
    f_DllField_00001680(a0->unk_4->unk_48, kind, a1);
    if (!f_DllField_00001688(kind, 2)) {
        Unk_DllField_WMat place;
        Unk_DllField_WMat way;
        Unk_DllField_WMat goal;
        f_DllField_0008F6EC(&place, a0->unk_10->unk_10C->unk_7C, a0->unk_10->unk_10C);
        f_DllField_00090314(&way, a0->unk_10->unk_10C->unk_7C, a0->unk_10->unk_10C);
        f_DllField_00090314(&goal, a0->unk_10->unk_10C->unk_7C, a0->unk_10->unk_10C);
        f_DllField_00000CA8(a0->unk_14->unk_C, a1, &place, 2);
        f_DllField_00000E28(&place, &goal);
        if (f_DllField_00001A98(a0->unk_14->unk_C, &goal, &goal)) {
            Vec3 to;
            f_DllField_0008F0B4(&goal, &to);
            if (f_DllField_00001A98(a0->unk_14->unk_C, a0->unk_30, &way)) {
                Vec3 from;
                f_DllField_0008F0B4(&way, &from);
                if (from.y > to.y) {
                    s32 id = f_DllField_00001690(a0->unk_4->unk_1C, -1, 0x7F);
                    if (id != -1) {
                        f_DllField_000020F8(a0->unk_14->unk_C, a1);
                        f_DllField_00000C40(a0->unk_4, 0x2753, 0, id, 0, 0, 0);
                        return true;
                    }
                }
            }
        }
    }
    return false;
}
