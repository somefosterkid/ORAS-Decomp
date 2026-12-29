//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00494CE0.cpp
// file: src/main/unsorted/sub_00494CE0__0x00494CE0.cpp
#include "types.h"
#include "main/upstream/sub_00494CE0.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;

//! 0x00494CE0 sub_00494CE0
extern "C" void sub_00494CE0(Unk_main_DressModel* me, u32 kind) {
    if (me->vf4()) {
        if (me->vf5()) {
            if (me->vf6(kind)) {
                return;
            }
            me->vf18();
        }
        me->vf17(0, kind);
    }
}
