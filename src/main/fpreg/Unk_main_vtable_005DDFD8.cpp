//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_main_vtable_005DDFD8.h"
#include "Unk_Registry.h"

//! 0x0039651C _ZN24Unk_main_vtable_005DDFD8D1Ev
//! 0x003964E0 24Unk_main_vtable_005DDFD8D0Ev
Unk_main_vtable_005DDFD8::~Unk_main_vtable_005DDFD8() {
    sub_00396368();
    sub_0037A420(data_0062F82C->m_list10, this);
}
