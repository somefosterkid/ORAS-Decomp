//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#define UNK_DLLFIELD_AA50_DTOR_OUT_OF_LINE
#include "DllField/Unk_DllField_vtable_0010AA50.h"

//! DllField:0x000B38B4 _ZN28Unk_DllField_vtable_0010AA50D1Ev
//! DllField:0x000B387C _ZN28Unk_DllField_vtable_0010AA50D0Ev
Unk_DllField_vtable_0010AA50::~Unk_DllField_vtable_0010AA50() {
    ReleaseSlot20();
}
