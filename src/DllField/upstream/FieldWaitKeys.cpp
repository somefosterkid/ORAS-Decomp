// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWaitKeys.cpp
#include "types.h"
#include "DllField/upstream/FieldWaitKeys.h"
//! DllField:0x000A28B8 f_DllField_000A28B8
extern "C" u32 f_DllField_000A28B8(Unk_AtA28B8* a0) {
    switch ((s16)a0->unk_28w) {
    case 0:
        a0->unk_28 = (s16)a0->unk_28w + 1;
    case 1:
        if (!f_DllField_00075FE0(f_DllField_00000BD0(a0->unk_C), 0) && !f_DllField_00001370(a0->unk_8, a0->unk_C, 1, 0)) {
            return 0;
        }
        f_DllField_00003F98(a0->unk_C, 7);
        f_DllField_00001F00(a0->unk_C, 0);
        f_DllField_00001380(a0->unk_C, 0x66, f_DllField_00000C30(a0->unk_C));
        f_DllField_0008AED4(f_DllField_00000BD0(a0->unk_C), 0)->unk_140 |= 0x400;
        f_DllField_00088CF8(f_DllField_00000BD0(a0->unk_C));
        f_DllField_00088CCC(f_DllField_00000BD0(a0->unk_C), 0, f_DllField_00000BD0(a0->unk_C));
        a0->unk_2C = f_DllField_00090648(a0->unk_8->m_36C0, 8, a0->unk_C);
        f_DllField_00001AA0(a0->unk_C, 0x200000);
        if (f_DllField_00000BD0(a0->unk_C) != 0) {
            f_DllField_00001AA0(a0->unk_C, 0x2000000);
        }
        f_DllField_00003FA0(a0->unk_C, 0);
        f_DllField_00001AA0(a0->unk_C, 0x1000000);
        f_DllField_00001AA0(a0->unk_C, 0x10000000);
        f_DllField_00087EE0(f_DllField_00000BD0(a0->unk_C), -1);
        f_DllField_00087F80(f_DllField_00000BD0(a0->unk_C), -1);
        break;
    }
    return 1;
}
