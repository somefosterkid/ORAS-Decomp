//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_main_vtable_005E02E8.h"

NetGlobal28* sub_0012BA8C();
void operator delete(void* p);

//! 0x0043A4A0 _ZN24Unk_main_vtable_005E02E8D1Ev
//! 0x0043A460 24Unk_main_vtable_005E02E8D0Ev
Unk_main_vtable_005E02E8::~Unk_main_vtable_005E02E8() {
    sub_0012BA8C()->m_28 = 0;
    if (m_4) {
        operator delete(m_4->sub_00430678());
    }
}
