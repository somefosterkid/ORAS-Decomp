//@flags: fpreg
//! 0x003A74C4 _ZN24Unk_main_vtable_005DE3CCD0Ev
#include "types.h"
#include "Unk_main_vtable_005DE3CC.h"
#include "Unk_main_0039DE78.h"

Unk_main_vtable_005DE3CC::~Unk_main_vtable_005DE3CC() {
    delete m_8;
    if (m_4 != 0) {
        sub_main_00139DA4(m_4);
    }
}
