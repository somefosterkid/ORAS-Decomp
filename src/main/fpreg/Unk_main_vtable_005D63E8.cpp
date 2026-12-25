//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#define UNK_MAIN_VTABLE_005D63E8_DTOR_OUT_OF_LINE
#include "Unk_main_vtable_005D63E8.h"
#include "Unk_main_vtable_005DA894.h"



//! 0x002370E0 24Unk_main_vtable_005D63E8D1Ev
//! 0x002370C0 24Unk_main_vtable_005D63E8D0Ev
Unk_main_vtable_005D63E8::~Unk_main_vtable_005D63E8() {
}
