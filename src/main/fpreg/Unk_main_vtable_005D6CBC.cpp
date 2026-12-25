//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#define UNK_MAIN_VTABLE_005D6CBC_DTOR_OUT_OF_LINE
#include "Unk_main_vtable_005D6CBC.h"



//! 0x002509A8 24Unk_main_vtable_005D6CBCD1Ev
//! 0x00250988 24Unk_main_vtable_005D6CBCD0Ev
Unk_main_vtable_005D6CBC::~Unk_main_vtable_005D6CBC() {
}
