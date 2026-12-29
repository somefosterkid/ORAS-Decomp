// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00344328.cpp
// file: src/main/unsorted/sub_00344328__0x00344328.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
#include "main/upstream/sub_00344328_classes.h"

//! 0x00344328 sub_00344328
extern "C" void sub_0033E120(void* view);
extern "C" void sub_00344328(Unk_Proc_sub_00344328* self) {
    Unk_Work_sub_00344328* work = self->m_work;
    if (work->unk_13C != 0) {
        sub_0033E120(work->unk_13C);
    }
    if (work->unk_4 != 0) {
        work->unk_4->Vf4(work->unk_40);
    }
}

