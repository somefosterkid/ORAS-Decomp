//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_DllTitle_vtable_0001F12C.h"
#include "proto/f_DllTitle_000124E0.h"
#include "proto/f_DllTitle_0001248C.h"
#include "Unk_DllTitle_vtable_0001F184.h"


//! DllTitle:0x00015B1C 28Unk_DllTitle_vtable_0001F12CD1Ev
//! DllTitle:0x00015AF4 28Unk_DllTitle_vtable_0001F12CD0Ev
Unk_DllTitle_vtable_0001F12C::~Unk_DllTitle_vtable_0001F12C() {
    f_DllTitle_000124E0((void *)this->field_4);
}
