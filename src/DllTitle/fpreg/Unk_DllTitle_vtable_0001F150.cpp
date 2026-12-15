//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "DllTitle/Unk_DllTitle_vtable_0001F150.h"
#include "types.h"

void f_DllTitle_00000488(void *);

//! DllTitle:0x00015BB0 _ZN28Unk_DllTitle_vtable_0001F150D1Ev
//! DllTitle:0x00015B88 28Unk_DllTitle_vtable_0001F150D0Ev
Unk_DllTitle_vtable_0001F150::~Unk_DllTitle_vtable_0001F150() {
    f_DllTitle_00000488((void *)this->field_4);
}
