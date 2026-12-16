//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_main_vtable_005DD490.h"
#include "types.h"

//! 0x003612E8 Unk_main_vtable_005DD490D1Ev
//! 0x003612C4 24Unk_main_vtable_005DD490D0Ev
Unk_main_vtable_005DD490::~Unk_main_vtable_005DD490() {
    sub_00361208();
}
