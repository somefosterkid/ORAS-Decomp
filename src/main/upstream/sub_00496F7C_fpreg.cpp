//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00496F7C.cpp
// file: src/main/unsorted/sub_00496F7C__0x00496F7C.cpp
// The same shape as 0x004934F4 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "main/upstream/sub_004934F4.h"

//! 0x00496F7C sub_00496F7C
static void Finish(Unk_main_OwnedSlots<14>* holder) {
    holder->Close();
}
extern "C" void sub_00496F7C(Unk_main_OwnedSlots<14>* self) {
    if (self->main != 0) {
        delete self->main;
        self->main = 0;
    }
    Finish(self);
    for (s16 i = 0; i < 14; i++) {
        if (self->slots[i].owned != 0) {
            delete self->slots[i].owned;
            self->slots[i].owned = 0;
        }
    }
}
