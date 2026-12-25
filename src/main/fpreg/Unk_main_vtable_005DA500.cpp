//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#define UNK_MAIN_VTABLE_005DA500_DTOR_OUT_OF_LINE
#include "Unk_main_vtable_005DA500.h"
#include "Unk_main_vtable_005DA894.h"



//! 0x0029F348 24Unk_main_vtable_005DA500D1Ev
//! 0x0029F328 24Unk_main_vtable_005DA500D0Ev
Unk_main_vtable_005DA500::~Unk_main_vtable_005DA500() {
}
