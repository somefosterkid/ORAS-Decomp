// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00361E20.cpp
// file: src/main/unsorted/sub_00361E20__0x00361E20.cpp
// The same shape as 0x001E7180 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "main/upstream/sub_00361E20_classes.h"

//! 0x00361E20 sub_00361E20
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}

extern "C" void sub_00361E20(Unk_Owner_sub_00361E20* self) {
    Drop(self->unk_6C);
    Drop(self->unk_70);
}

