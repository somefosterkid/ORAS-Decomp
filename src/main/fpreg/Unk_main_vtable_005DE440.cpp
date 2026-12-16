//@flags: fpreg
// destructors of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv)

#include "Unk_main_vtable_005DE440.h"

//! 0x003A7F04 Unk_main_vtable_005DE440::~Unk_main_vtable_005DE440@D0
//! 0x003A7F50 Unk_main_vtable_005DE440::~Unk_main_vtable_005DE440@D1
Unk_main_vtable_005DE440::~Unk_main_vtable_005DE440()
{
    sub_main_001FBFD8(this);
    if (m_10 != 0) {
        m_10->vf3(0);
        m_10 = 0;
    }
}
