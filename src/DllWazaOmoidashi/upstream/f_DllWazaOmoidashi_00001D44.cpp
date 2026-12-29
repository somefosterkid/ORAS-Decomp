// from lovinitvernon/oras-decomp (CC0), src/DllWazaOmoidashi/unsorted/f_DllWazaOmoidashi_00001D44.cpp
#include "DllWazaOmoidashi/upstream/f_DllWazaOmoidashi_00001D44.h"

extern "C" {
}
//! DllWazaOmoidashi:0x00001D44 f_DllWazaOmoidashi_00001D44
extern "C" bool f_DllWazaOmoidashi_00001D44(Unk_DllWazaOmoidashi_SelectProc_f_DllWazaOmoidashi_00001D44* self) {
    Unk_DllWazaOmoidashi_SelectProcWork* work = self->unk_40;
    return work->unk_7C->IsSettled() && work->unk_84->IsSettled();
}
