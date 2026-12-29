//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldMemberMoves.cpp
#include "types.h"
#include "DllField/upstream/FieldMemberMoves.h"
//! DllField:0x0001E38C f_DllField_0001E38C
extern "C" void f_DllField_0001E38C(Unk_At1E38C* a0, u32 a1, void* a2) {
    void* party = a0->unk_C->unk_14;
    void* mon = f_DllField_000010A8(party, a2);
    s32 left = f_DllField_00001088(a0->unk_10, a1);
    f_DllField_000010B0(mon);
    if (f_DllField_00000B40(mon) == 0x1EC) {
        f_DllField_000010B8(mon, 0);
    }
    if (f_DllField_00000B40(mon) == 0x2A4) {
        f_DllField_000010B8(mon, 0);
    }
    if (f_DllField_00000B40(mon) == 0x2D0) {
        f_DllField_000010C0(mon, 0);
    }
    u16 kind = f_DllField_00001000(mon);
    f_DllField_000010C8(0x20D, f_DllField_00000B40(mon), kind, 0);
    if (left > 0) {
        void* made = f_DllField_000001F8(0x10, a0->unk_4);
        Unk_DllField_TMon* other = made != 0 ? f_DllField_00000FF0(made, a0->unk_4) : 0;
        f_DllField_00001020(a0->unk_10, a1, 0, other, 0);
        f_DllField_000010D0(0x32, f_DllField_00000B40(other), mon, a0->unk_C, 0, 0);
        f_DllField_000010D0(0x32, f_DllField_00000B40(mon), other, a0->unk_C, 0, 0);
        f_DllField_000010D8(a0->unk_10, a1, 0, other, 1);
        if (other != 0) {
            other->vf08();
        }
    }
    f_DllField_000010D8(a0->unk_10, a1, left, f_DllField_000010A8(party, a2), 0);
    f_DllField_000010E0(party, a2);
    f_DllField_00000D40(a0->unk_C->unk_0->m_1C8D4, 0x1B);
}
