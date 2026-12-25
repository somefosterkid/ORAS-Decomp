//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#define UNK_MAIN_VTABLE_005DA40C_DTOR_OUT_OF_LINE
#include "Unk_main_vtable_005DA40C.h"



//! 0x0029EDB0 24Unk_main_vtable_005DA40CD1Ev
//! 0x0029ED90 24Unk_main_vtable_005DA40CD0Ev
Unk_main_vtable_005DA40C::~Unk_main_vtable_005DA40C() {
}
