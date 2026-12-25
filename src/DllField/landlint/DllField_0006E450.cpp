//! DllField:0x0006E450 sub_DllField_0006E450
#include "types.h"
#include "DllField/Unk_DllField_MsgStart_00054308.h"
#include "DllField/Unk_DllField_0006E450.h"

extern "C" void sub_DllField_0006E450(Unk_DllField_0006E450 *self, Unk_DllField_0006E450_Window *window, s32 number, u32 capacity)
{
    u32 size = capacity;  // needed for the match
    Unk_main_vtable_005DE3BC out(size, self->m_4->m_4);
    Unk_main_vtable_005DE3BC text(size, self->m_4->m_4);
    sub_DllField_000002B8(self->m_c4, number, &text);
    sub_DllField_00001238(self->m_d0, &out, &text);
    window->SetText(&out);
}
