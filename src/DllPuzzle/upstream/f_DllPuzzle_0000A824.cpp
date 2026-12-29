// from lovinitvernon/oras-decomp (CC0), src/DllPuzzle/unsorted/f_DllPuzzle_0000A824.cpp
#include "DllPuzzle/upstream/f_DllPuzzle_0000A824.h"
#include "DllPuzzle/upstream/f_DllPuzzle_0000A824_classes.h"

extern "C" {
void f_DllPuzzle_00000A40(void*);
}
//! DllPuzzle:0x0000A824 _ZN3app6puzzle7Process3vf5Ev
namespace app {
namespace puzzle {
u32 Process::vf5() {
    switch (m_step) {
    case 0:
        m_step = 1;
        break;
    case 1:
        delete unk_CC;
        delete unk_C4;
        unk_D0->Close();
        delete unk_D0;
        delete unk_D4;
        delete unk_D8;
        delete unk_DC;
        unk_C8->Close();
        delete unk_C8;
        delete unk_C0;
        delete unk_38;
        unk_34->unk_4 = 0;
        unk_34->unk_C = 0;
        unk_34->unk_8 = 0;
        unk_34->unk_10 = 0;
        delete unk_34;
        unk_34 = 0;
        SafeDelete(unk_2C);
        SafeDelete(unk_30);
        f_DllPuzzle_00000A40(unk_24);
        f_DllPuzzle_00000A40(unk_28);
        unk_40->Clear();
        return 1;
    }
    return 0;
}

}
}
