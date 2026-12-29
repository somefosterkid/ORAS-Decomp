//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTrainerCase/unsorted/f_DllTrainerCase_00000B34.cpp
#include "DllTrainerCase/upstream/f_DllTrainerCase_00000B34.h"
//! DllTrainerCase:0x00000B34 f_DllTrainerCase_00000B34
extern "C" bool f_DllTrainerCase_00000B34(Unk_DllTrainerCase_CardStart* self) {
    f_DllTrainerCase_000001D8(&self->unk_20, 0x104, 0x300000, 0x105, 0x1000000);
    self->unk_38 = new (self->unk_24) app::trainercase::System(&self->unk_20, self->unk_3C);
    f_DllTrainerCase_00003884(self->unk_38);
    return true;
}
