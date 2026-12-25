//@flags: fpreg
//! 0x003370B0 _ZN24Unk_main_vtable_005DC884D0Ev
#include "Unk_main_vtable_005DC884.h"
Unk_main_vtable_005DC884::~Unk_main_vtable_005DC884() {
    Destroy();
    m_lock.Finalize();
}
