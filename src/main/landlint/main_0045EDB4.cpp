//! 0x0045EDB4 sub_main_0045EDB4
#include "types.h"
#include "main/Unk_main_0045EEEC.h"
#include "main/sub_main_0045EDB4.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" void sub_main_0045EDB4(Unk_main_0045EEEC *self) {
    if (self->m_318 < 6 || (sub_00126174(0, 0, 0), self->m_318 < 6)) {
        self->m_318 = self->m_318 + 1;
    }
}
