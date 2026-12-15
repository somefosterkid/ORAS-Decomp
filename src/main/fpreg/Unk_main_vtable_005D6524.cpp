//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_main_vtable_005D6524.h"

//! 0x0023967C _ZN24Unk_main_vtable_005D6524D2Ev
//! 0x00239638 24Unk_main_vtable_005D6524D0Ev
Unk_main_vtable_005D6524::~Unk_main_vtable_005D6524() {
    sub_002392E0(0);
    u32 v = 0;
    m_8.sub_002A1704(&v);
}
