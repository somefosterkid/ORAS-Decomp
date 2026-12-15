//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_main_vtable_005DD23C.h"
#include "Unk_main_vtable_005DD440.h"
#include "Unk_main_vtable_005DD480.h"

void sub_002FF2F8(void *);
void sub_003A3834(void *);
void sub_00360E7C(void *);

//! 0x0035048C 24Unk_main_vtable_005DD23CD1Ev
//! 0x00350464 24Unk_main_vtable_005DD23CD0Ev
Unk_main_vtable_005DD23C::~Unk_main_vtable_005DD23C() {
    sub_002FF2F8((void *)this->field_4);
}
