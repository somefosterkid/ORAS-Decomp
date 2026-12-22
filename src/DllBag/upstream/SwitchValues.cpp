// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/SwitchValues.cpp
#include "types.h"
#include "DllBag/upstream/SwitchValues.h"

// Small functions that choose by one `switch`. All names are guesses.

extern "C" void f_DllBag_00000218(u32, u32, u32);

//! DllBag:0x00009DD0 f_DllBag_00009DD0
extern "C" u32 f_DllBag_00009DD0(Unk_DllBag_BagTask* task) {
    const Unk_DllBag_BagWork* work = &task->unk_8;
    if (task->unk_58 != 0) {
        task->unk_58->unk_3A = 0;
    }
    if (work->unk_34 == 5) {
        return 0xB;
    }
    switch (*work->data) {
    case 0:
    case 5:
        return 6;
    case 1:
    case 6:
        return 0x39;
    case 2:
        return 0x3B;
    case 3:
        return 0x3F;
    case 4:
        return 0x48;
    case 7:
        return 0x4A;
    }
    f_DllBag_00000218(0, 0, 0);
    return 6;
}
