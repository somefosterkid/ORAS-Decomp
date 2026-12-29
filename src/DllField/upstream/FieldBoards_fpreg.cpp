//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldBoards.cpp
#include "types.h"
#include "DllField/upstream/FieldBoards.h"

// Cards and boards that change side. Names are guesses.
// Every name is a guess: only the offsets, the values and the calls are the game's.

extern "C" {
Unk_DllField_Context* f_DllField_00001048();
void f_DllField_00003688(Unk_DllField_Board64* a0, u32 a1, u32 a2);
void f_DllField_00003778(Unk_DllField_Board64* a0);
void f_DllField_00003B18(void* a0);
void f_DllField_00003E48(void* a0, u32 a1);
void f_DllField_0007412C(Unk_DllField_Card* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00072F8C(Unk_DllField_Note* a0);
void f_DllField_00008D54(Unk_DllField_Run* a0);
void f_DllField_00092B0C(Unk_DllField_Screen* a0);
void f_DllField_00009538(Unk_DllField_Run* a0);
}

static void StartRun(Unk_DllField_Run* run) {
    f_DllField_00008D54(run);
    f_DllField_00092B0C(run->unk_4);
    run->unk_4->vf20();
    run->unk_24 = 1;
}

static bool IsBusy(Unk_DllField_Run* run) {
    switch (run->unk_24) {
    case 0:
        StartRun(run);
        break;
    case 1:
        break;
    case 3:
        return false;
    }
    return true;
}

//! DllField:0x0000D648 f_DllField_0000D648
extern "C" bool f_DllField_0000D648(Unk_DllField_RunWork* work) {
    Unk_DllField_Run* run = work->unk_24;
    bool busy = IsBusy(run);
    if (run->unk_2C != 0) {
        --run->unk_2C;
    }
    if (run->unk_4 != 0) {
        run->unk_4->vf20();
        f_DllField_00009538(run);
    }
    if (busy) {
        return false;
    }
    return true;
}
