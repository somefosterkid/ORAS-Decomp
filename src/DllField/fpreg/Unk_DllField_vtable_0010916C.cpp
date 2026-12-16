//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_DllField_vtable_0010916C.h"
#include "proto/f_DllField_00088F3C.h"
#include "proto/f_DllField_00083B3C.h"
#include "Unk_DllField_vtable_00106ABC.h"
#include "Unk_DllField_vtable_0010769C.h"
#include "Unk_DllField_vtable_0010A9EC.h"

void f_DllField_00071260(void *);

//! DllField:0x00044108 28Unk_DllField_vtable_0010916CD1Ev
//! DllField:0x000440E4 28Unk_DllField_vtable_0010916CD0Ev
Unk_DllField_vtable_0010916C::~Unk_DllField_vtable_0010916C() {
    f_DllField_00083B3C(this);
}
