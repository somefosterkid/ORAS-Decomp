//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldBoardSteps.cpp
#include "types.h"
#include "DllField/upstream/FieldBoardSteps.h"

extern const u32 data_DllField_000FBAB4[4];
//! DllField:0x0006A0D0 f_DllField_0006A0D0
extern "C" void f_DllField_0006A0D0(Unk_At6A0D0* a0) {
    Unk_DllField_Snds* all = a0->unk_194;
    for (s32 i = 0; i < 0x15; i++) {
        Unk_DllField_Snd14* row = &all->unk_4[i];
        switch (row->unk_4) {
        case 0:
            break;
        case 1:
            if (!f_DllField_00003A30(all->unk_0)) {
                break;
            }
            if (!all->unk_0->vfC(i) && !f_DllField_00003A38(all->unk_0, i)) {
                break;
            }
            all->unk_0->vf8(i, row->unk_8, row->unk_7 != 0);
            row->unk_4 = 2;
        case 2:
            if (all->unk_0->vfC(i)) {
                if (row->unk_6 == 1) {
                    f_DllField_000039C8(all->unk_0, i, row->unk_0, 0, 0);
                }
                row->unk_4 = 0;
            }
            break;
        }
    }
}
