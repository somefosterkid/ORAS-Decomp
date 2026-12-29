//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldNoteTurns.cpp
#include "types.h"
#include "DllField/upstream/FieldNoteTurns.h"
//! DllField:0x0007CB64 f_DllField_0007CB64
extern "C" void f_DllField_0007CB64(Unk_At7CB64* a0, u32 a1, u32 a2) {
    const u8* row = data_DllField_000F38E4[a1 - 1];
    if (a1 == 2 || a1 == 3 || a1 == 4 || a1 == 7) {
        f_DllField_0007C7F4(a0, a2, 0);
    }
    if (row[0] != 8) {
        f_DllField_0007CA74(a0, 0, row[0], 0);
        a0->unk_15C->vfD4(0, 1.0f);
        a0->unk_15C->vfCC(0, 0.0f);
        a0->unk_15C->vf48(1);
    } else {
        a0->unk_15C->vf48(0);
    }
    if (row[1] != 8) {
        f_DllField_0007CA74(a0, 0, row[1], 1);
        a0->unk_15C->vfD4(1, 1.0f);
        a0->unk_15C->vfCC(1, 0.0f);
    }
    if (row[2] != 8) {
        f_DllField_0007CA74(a0, 1, row[2], 0);
        a0->unk_160->vfD4(0, 1.0f);
        a0->unk_160->vfCC(0, 0.0f);
        a0->unk_160->vf48(1);
    } else {
        a0->unk_160->vf48(0);
    }
    if (row[3] != 8) {
        f_DllField_0007CA74(a0, 1, row[3], 1);
        a0->unk_160->vfD4(1, 1.0f);
        a0->unk_160->vfCC(1, 0.0f);
    }
    f_DllField_00004248(a0->unk_0, a1, -1, -1, -1);
}
