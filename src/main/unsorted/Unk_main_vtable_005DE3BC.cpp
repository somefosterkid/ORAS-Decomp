//@flags: fpreg
#include "Unk_main_vtable_005DE3BC.h"

void sub_00139DA4(void *allocation);

//! 0x003A6040 Unk_main_vtable_005DE3BC::~Unk_main_vtable_005DE3BC@D0
//! 0x0012B7B4 Unk_main_vtable_005DE3BC::~Unk_main_vtable_005DE3BC@D1
Unk_main_vtable_005DE3BC::~Unk_main_vtable_005DE3BC() {
    if (m_4 != 0) {
        sub_00139DA4(m_4);
    }
}
