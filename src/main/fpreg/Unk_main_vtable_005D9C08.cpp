//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#define UNK_MAIN_VTABLE_005D9C08_DTOR_OUT_OF_LINE
#include "Unk_main_vtable_005D9C08.h"



//! 0x0029459C 24Unk_main_vtable_005D9C08D1Ev
//! 0x0029457C 24Unk_main_vtable_005D9C08D0Ev
Unk_main_vtable_005D9C08::~Unk_main_vtable_005D9C08() {
}
