// from lovinitvernon/oras-decomp (CC0), src/DllFieldDemo/unsorted/f_DllFieldDemo_000006D4.cpp
// file: src/main/unsorted/f_DllFieldDemo_000006D4__DllFieldDemo_0x000006D4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
#include "DllFieldDemo/upstream/f_DllFieldDemo_000006D4_classes.h"

//! DllFieldDemo:0x000006D4 f_DllFieldDemo_000006D4
extern "C" void f_DllFieldDemo_000001B0(void* sequence);
extern "C" u32 f_DllFieldDemo_000006D4(Unk_Step_f_DllFieldDemo_000006D4* me) {
    f_DllFieldDemo_000001B0(me->work->inner->sequence);
    return 3;
}

