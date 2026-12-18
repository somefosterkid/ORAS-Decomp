//! 0x0052EAE0 sub_main_0052EAE0
// fuzzy twin of 0x00242590 sub_main_00242590 (tools/g6/fuzzytwin.py, similarity 1.000), typed by g6t714
#include "types.h"
#include "Unk_main_Owner5D6018.h"

extern "C" void sub_main_0052EAE0(Unk_main_Owner5D6018* self)
{
    if (self->m_4 != 0) {
        delete self->m_4;
    }
    Unk_main_vtable_005D6018::operator delete(self);
}
