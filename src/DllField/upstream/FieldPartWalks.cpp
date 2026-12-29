// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartWalks.cpp
#include "types.h"
#include "DllField/upstream/FieldPartWalks.h"
//! DllField:0x000A4F90 f_DllField_000A4F90
extern "C" s32 f_DllField_000A4F90(Unk_AtA50BCe_FieldPartWalks* a0) {
    switch ((s16)a0->unk_28w) {
    case 0:
        a0->unk_28 = (s16)a0->unk_28w + 1;
        f_DllField_00000278(0xC);
        a0->unk_30 = 0x1A;
    case 1:
        if (!f_DllField_00001370(a0->unk_8, a0->unk_C, a0->unk_30, 0)) {
            return 0;
        }
        f_DllField_00003F98(a0->unk_C, 3);
        f_DllField_00001F00(a0->unk_C, 0);
        f_DllField_00001380(a0->unk_C, 0x58, f_DllField_00000C30(a0->unk_C));
        a0->unk_2C = f_DllField_00090648(a0->unk_8->unk_36C0, 0xB, a0->unk_C);
        f_DllField_00001AA0(a0->unk_C, 0x200000);
        f_DllField_00001AA0(a0->unk_C, 0x1000000);
        void* body = f_DllField_00000BD0(a0->unk_C);
        if (body != 0) {
            f_DllField_00001AA0(a0->unk_C, 0x2000000);
            Unk_DllField_Flags140_FieldPartWalks* part = f_DllField_0008AED4(body, 0);
            if (part != 0) {
                part->unk_140 |= 0x400;
            }
        }
        f_DllField_00003FA0(a0->unk_C, 2);
        a0->unk_50 = 0;
    }
    return 1;
}

//! DllField:0x000A50BC f_DllField_000A50BC
extern "C" s32 f_DllField_000A50BC(Unk_AtA50BCe_FieldPartWalks* a0) {
    switch ((s16)a0->unk_28w) {
    case 0:
        a0->unk_28 = (s16)a0->unk_28w + 1;
        f_DllField_00000278(0xC);
        a0->unk_30 = 0x1B;
    case 1:
        if (!f_DllField_00001370(a0->unk_8, a0->unk_C, a0->unk_30, 0)) {
            return 0;
        }
        f_DllField_00003F98(a0->unk_C, 2);
        f_DllField_00001F00(a0->unk_C, 0);
        f_DllField_00001380(a0->unk_C, 0x51, f_DllField_00000C30(a0->unk_C));
        a0->unk_2C = f_DllField_00090648(a0->unk_8->unk_36C0, 0xB, a0->unk_C);
        f_DllField_00001AA0(a0->unk_C, 0x200000);
        f_DllField_00001AA0(a0->unk_C, 0x1000000);
        void* body = f_DllField_00000BD0(a0->unk_C);
        if (body != 0) {
            f_DllField_00001AA0(a0->unk_C, 0x2000000);
            Unk_DllField_Flags140_FieldPartWalks* part = f_DllField_0008AED4(body, 0);
            if (part != 0) {
                part->unk_140 |= 0x400;
            }
        }
        f_DllField_00003FA0(a0->unk_C, 2);
    }
    return 1;
}
