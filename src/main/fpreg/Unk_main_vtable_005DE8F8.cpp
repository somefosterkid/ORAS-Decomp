//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_main_vtable_005DE8F8.h"
#include "proto/sub_002FFAAC.h"
#include "Unk_main_vtable_005DE430.h"
#include "Unk_main_vtable_005DE6F4.h"
#include "Unk_main_vtable_005DE81C.h"
#include "Unk_main_vtable_005DE83C.h"

void sub_00139DA4(void *);

//! 0x003B5F9C 24Unk_main_vtable_005DE8F8D1Ev
//! 0x003B5F74 24Unk_main_vtable_005DE8F8D0Ev
Unk_main_vtable_005DE8F8::~Unk_main_vtable_005DE8F8() {
    sub_002FFAAC((void *)this->field_8);
}
