//@flags: fpreg
#include "Unk_main_vtable_005D5DD0.h"
#include "proto/sub_002A239C.h"


// the deleting destructor (code.bin:00224A1C) differs in the scheduling of the vtable load and the
// delete's pointer adjust: not matched
//! 0x00224A1C _ZN24Unk_main_vtable_005D5DD0D0Ev
Unk_main_vtable_005D5DD0::~Unk_main_vtable_005D5DD0() {
    if (m_22c)
        delete m_22c;
}