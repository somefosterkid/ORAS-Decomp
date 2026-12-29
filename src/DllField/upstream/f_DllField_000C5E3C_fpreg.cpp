//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000C5E3C.cpp
// file: src/main/unsorted/f_DllField_000C5E3C__DllField_0x000C5E3C.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_000C5E3C.h"

//! DllField:0x000C5E3C f_DllField_000C5E3C
extern "C" Unk_DllField_ReportSaveHigh* f_DllField_000E5D98(Unk_DllField_ReportSave* a0);
extern "C" Unk_DllField_ReportProc* f_DllField_00003CC0(void* heap, Unk_DllField_ReportParam* param);
extern "C" bool f_DllField_000C5E3C(Unk_DllField_FieldReport* self, void* heap) {
    bool on = true;
    self->unk_24->unk_17C = on;
    self->unk_28->unk_0 = f_DllField_000E5D98(self->unk_24)->unk_AE8;
    self->unk_28->unk_11 = on;
    self->unk_28->unk_4 = self->unk_24->unk_C;
    self->unk_28->unk_8 = self->unk_24->unk_14;
    self->unk_28->unk_16 = on;
    Unk_DllField_ReportProc* proc = f_DllField_00003CC0(heap, self->unk_28);
    self->unk_2C = proc;
    proc->vf2(heap);
    return true;
}
