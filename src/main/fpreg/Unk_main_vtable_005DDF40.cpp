//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_main_vtable_005DDF40.h"
#include "Unk_Registry.h"

//! 0x00392EC4 _ZN24Unk_main_vtable_005DDF40D1Ev
//! 0x00392E88 24Unk_main_vtable_005DDF40D0Ev
Unk_main_vtable_005DDF40::~Unk_main_vtable_005DDF40() {
    sub_003922EC();
    sub_0037A420(data_0062F82C->m_list4, this);
}
