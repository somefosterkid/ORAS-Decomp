//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004934F4.cpp
// file: src/main/unsorted/sub_004934F4__0x004934F4.cpp
#include "types.h"
#include "main/upstream/sub_004934F4.h"
// All class, struct and member names are guesses.

//! 0x004934F4 sub_004934F4
static void Finish(Unk_main_OwnedSlots<13>* holder) {
    holder->Close();
}
extern "C" void sub_004934F4(Unk_main_OwnedSlots<13>* self) {
    if (self->main != 0) {
        delete self->main;
        self->main = 0;
    }
    Finish(self);
    for (s16 i = 0; i < 13; i++) {
        if (self->slots[i].owned != 0) {
            delete self->slots[i].owned;
            self->slots[i].owned = 0;
        }
    }
}
