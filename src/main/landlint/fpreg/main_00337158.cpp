//@flags: fpreg
//! 0x00337158 _ZN24Unk_main_vtable_005DC884D1Ev
#include "Unk_main_vtable_005DC884.h"
Unk_main_vtable_005DC884::~Unk_main_vtable_005DC884() {
    Destroy();
    m_lock.Finalize();
}
