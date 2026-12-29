//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartOpeners.cpp
#include "types.h"
#include "DllField/upstream/FieldPartOpeners.h"
#include "DllField/upstream/FieldPartOpeners_b.h"
//! DllField:0x0006BF44 f_DllField_0006BF44
extern "C" void f_DllField_0006BF44(Unk_At6BF44* a0, u32 a1) {
    if ((a0->unk_A8 & ((a1 - 1) & 0x3F)) == 0) {
        u32 ready = f_DllField_00003AF8((*a0->unk_1C->unk_60->unk_1C)->m_14F68);
        u32 on = f_DllField_000007E8();
        u32 state = f_DllField_00003B78(a0->unk_D4);
        u32 open = f_DllField_00003B80(a0->unk_D4);
        ShowPaneK(a0->unk_70, 0x9F, false);
        ShowPaneK(a0->unk_70, 0xA1, false);
        ShowPaneK(a0->unk_70, 0xA3, false);
        if ((open & on) & ready) {
            if (!f_DllField_00003B88()) {
                if (state & 0xF) {
                    ShowPaneK(a0->unk_70, 0xA3, true);
                } else if (state & 0xF0) {
                    ShowPaneK(a0->unk_70, 0xA1, true);
                } else {
                    ShowPaneK(a0->unk_70, 0x9F, true);
                }
            }
            a0->unk_AC = state;
        }
        a0->unk_FC = on;
    }
    a0->unk_A8++;
    f_DllField_0006C088(a0);
}

//! DllField:0x00075864 f_DllField_00075864
extern "C" s32 f_DllField_00075864(Unk_AtA50BCe* a0, u32 a1, u32 a2) {
    switch ((s16)a0->unk_28w) {
    case 0:
        a0->unk_28 = (s16)a0->unk_28w + 1;
    case 1:
        if (!f_DllField_00075FE0(f_DllField_00000BD0(a0->unk_C), 0)) {
            if (!f_DllField_00001370(a0->unk_8, a0->unk_C, a1, 0)) {
                return 0;
            }
        }
        f_DllField_00003F98(a0->unk_C, a2);
        f_DllField_00001F00(a0->unk_C, 0);
        f_DllField_00001380(a0->unk_C, 0x66, f_DllField_00000C30(a0->unk_C));
        f_DllField_0008AED4(f_DllField_00000BD0(a0->unk_C), 0)->unk_140 |= 0x400;
        f_DllField_00088CF8(f_DllField_00000BD0(a0->unk_C));
        void* body = f_DllField_00000BD0(a0->unk_C);
        f_DllField_00088CCC(f_DllField_00000BD0(a0->unk_C), 0, body);
        f_DllField_00074FC8(f_DllField_00000BD0(a0->unk_C), 3, 1);
        a0->unk_2C = f_DllField_00090648(a0->unk_8->unk_36C0, 0x1B, a0->unk_C);
        f_DllField_00001AA0(a0->unk_C, 0x200000);
        if (f_DllField_00000BD0(a0->unk_C) != 0) {
            f_DllField_00001AA0(a0->unk_C, 0x2000000);
        }
    }
    f_DllField_00003FA0(a0->unk_C, 0);
    f_DllField_00001AA0(a0->unk_C, 0x1000000);
    return 1;
}
