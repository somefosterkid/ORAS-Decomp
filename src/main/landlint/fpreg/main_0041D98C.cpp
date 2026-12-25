//@flags: fpreg
//! 0x0041D98C sub_main_0041D98C
#include "types.h"
#include "main/Unk_main_EntryList_0041D98C.h"
extern "C" void sub_main_0041D98C(Unk_main_EntryList_0041D98C *self, s8 v)
{
    u8 v_c = v;
    self->m_7 = 1;
    self->m_4 = v_c;
    for (u8 i = 0; self->m_5 > i; i++) {
        if (self->m_8[i].m_7) sub_main_0041D620(self, &self->m_8[i]);
    }
}
