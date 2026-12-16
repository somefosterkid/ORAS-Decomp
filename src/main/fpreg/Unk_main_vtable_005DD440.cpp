//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_main_vtable_005DD440.h"
#include "proto/sub_002FF2F8.h"
#include "proto/sub_003A3834.h"
#include "Unk_main_vtable_005DD23C.h"
#include "Unk_main_vtable_005DD480.h"

void sub_00360E7C(void *);

//! 0x0035CDB0 24Unk_main_vtable_005DD440D1Ev
//! 0x0035CD88 24Unk_main_vtable_005DD440D0Ev
Unk_main_vtable_005DD440::~Unk_main_vtable_005DD440() {
    sub_003A3834((void *)this->field_20);
}
