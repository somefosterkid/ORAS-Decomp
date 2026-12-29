//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllDialogCommon/unsorted/SwitchForms.cpp
#include "types.h"
#include "DllDialogCommon/upstream/SwitchForms.h"

extern "C" {
void* f_DllDialogCommon_00000180(u32);
void f_DllDialogCommon_00000188(void*, void*, void*, u32, u32, u32, u32);
void* f_DllDialogCommon_00000190(u32, void*);
void f_DllDialogCommon_00000198(u32);
bool f_DllDialogCommon_000001A0();
void f_DllDialogCommon_000001A8(void*);
void f_DllDialogCommon_00000440(Unk_DllDialogCommon_DialogStep*);
Unk_DllDialogCommon_DialogView* f_DllDialogCommon_00000900(void*, void*, u32, void*, u32);
}

static inline void WaitFade(Unk_DllDialogCommon_DialogStep* step, u8 next) {
    if (f_DllDialogCommon_000001A0()) {
        step->unk_24 = next;
    }
}
//! DllDialogCommon:0x00000300 f_DllDialogCommon_00000300
extern "C" bool f_DllDialogCommon_00000300(Unk_DllDialogCommon_DialogStep* step) {
    switch (step->unk_24) {
    case 0:
        {
            step->unk_25 = 0;
            f_DllDialogCommon_00000180(0x16);
            f_DllDialogCommon_00000180(0x17);
            void* second = f_DllDialogCommon_00000180(0x17);
            f_DllDialogCommon_00000188(&step->unk_8, f_DllDialogCommon_00000180(0x16), second, 0x179, 0x12000, 0x17A, 0xD8000);
            void* memory = f_DllDialogCommon_00000190(0x80, step->unk_C);
            step->unk_4 = memory != 0 ? f_DllDialogCommon_00000900(memory, &step->unk_8, step->unk_20->unk_0, &step->unk_20->unk_2, step->unk_20->unk_4) : 0;
            step->unk_4->unk_7C = step;
            f_DllDialogCommon_00000198(2);
            step->unk_24 = 1;
            break;
        }
    case 1:
        f_DllDialogCommon_00000440(step);
        break;
    case 2:
        WaitFade(step, 3);
        break;
    case 3:
        if (step->unk_4 != 0) {
            step->unk_4->Close();
            step->unk_4 = 0;
        }
        f_DllDialogCommon_000001A8(&step->unk_8);
        step->unk_24 = 4;
    case 4:
        return false;
    }
    return true;
}
