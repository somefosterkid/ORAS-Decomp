// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldMemberMoves.cpp
#include "types.h"
#include "DllField/upstream/FieldMemberMoves.h"
//! DllField:0x00098938 f_DllField_00098938
extern "C" void f_DllField_00098938(Unk_At98938* a0) {
    Unk_DllField_TState* state = f_DllField_00004230(a0->unk_0);
    f_DllField_000048F0(a0->unk_0);
    u16* seen = sub_main_0011FBB8(a0->unk_2C->unk_1C->unk_0->m_13140, 0x4049);
    if (*seen == 0) {
        *seen = 2;
    }
    if (state->unk_94 == 1) {
        a0->unk_15C->vf48(0);
        f_DllField_0007CA74(a0, 1, 3, 0);
        f_DllField_0007CA74(a0, 1, 7, 1);
        a0->unk_160->vfD4(0, 1.0f);
        Vec3 at;
        f_DllField_000009B8(a0->unk_15C, &at);
        f_DllField_0007CA74(a0, 2, 0, 1);
        f_DllField_000017A0(a0->unk_164, &at);
        a0->unk_164->vf48(1);
        a0->unk_164->vfD4(0, 1.0f);
        f_DllField_0007C8F0(a0->unk_20, &at);
    } else {
        f_DllField_0007CA74(a0, 0, 2, 0);
        f_DllField_0007CA74(a0, 0, 5, 1);
        a0->unk_15C->vfD4(0, 1.0f);
        a0->unk_15C->vfD4(1, 1.0f);
        if (state->unk_24 != 7 && state->unk_24 != 8 && state->unk_24 != 6) {
            f_DllField_0007CA74(a0, 1, 3, 0);
            f_DllField_0007CA74(a0, 1, 7, 1);
            a0->unk_160->vfD4(0, 1.0f);
        }
    }
    f_DllField_000048F8(a0->unk_0);
    a0->unk_4C = 0;
}
