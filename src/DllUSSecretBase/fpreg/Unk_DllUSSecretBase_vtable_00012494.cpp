//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_DllUSSecretBase_vtable_00012494.h"

void f_DllUSSecretBase_000081C8(void *);

//! DllUSSecretBase:0x000033D4 35Unk_DllUSSecretBase_vtable_00012494D1Ev
//! DllUSSecretBase:0x000033B0 35Unk_DllUSSecretBase_vtable_00012494D0Ev
Unk_DllUSSecretBase_vtable_00012494::~Unk_DllUSSecretBase_vtable_00012494() {
    f_DllUSSecretBase_000081C8(this);
}
