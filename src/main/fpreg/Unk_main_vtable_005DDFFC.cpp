//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_main_vtable_005DDFFC.h"
#include "Unk_Registry.h"

//! 0x0039BB80 _ZN24Unk_main_vtable_005DDFFCD1Ev
//! 0x0039BB44 24Unk_main_vtable_005DDFFCD0Ev
Unk_main_vtable_005DDFFC::~Unk_main_vtable_005DDFFC() {
    sub_0039AED4();
    sub_0037A420(data_0062F82C->m_list34, this);
}
