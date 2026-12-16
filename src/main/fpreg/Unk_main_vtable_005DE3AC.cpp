//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_main_vtable_005DE3AC.h"

void sub_00139DA4(void* allocation);

//! 0x003A59B0 Unk_main_vtable_005DE3AC::~Unk_main_vtable_005DE3AC@D1
//! 0x003A597C 24Unk_main_vtable_005DE3ACD0Ev
Unk_main_vtable_005DE3AC::~Unk_main_vtable_005DE3AC()
{
    m_c.f_00337038();
    sub_00139DA4(m_4);
}
