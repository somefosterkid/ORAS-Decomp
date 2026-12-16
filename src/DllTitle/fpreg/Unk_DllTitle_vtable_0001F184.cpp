//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_DllTitle_vtable_0001F184.h"
#include "proto/f_DllTitle_000124E0.h"
#include "proto/f_DllTitle_0001248C.h"
#include "Unk_DllTitle_vtable_0001F12C.h"


//! DllTitle:0x00015BFC 28Unk_DllTitle_vtable_0001F184D1Ev
//! DllTitle:0x00015BD4 28Unk_DllTitle_vtable_0001F184D0Ev
Unk_DllTitle_vtable_0001F184::~Unk_DllTitle_vtable_0001F184() {
    f_DllTitle_0001248C((void *)this->field_4);
}
