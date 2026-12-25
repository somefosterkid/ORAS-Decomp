//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#define UNK_MAIN_VTABLE_005D9078_DTOR_OUT_OF_LINE
#include "Unk_main_vtable_005D9078.h"



//! 0x00289EF8 24Unk_main_vtable_005D9078D1Ev
//! 0x00289ED8 24Unk_main_vtable_005D9078D0Ev
Unk_main_vtable_005D9078::~Unk_main_vtable_005D9078() {
}
