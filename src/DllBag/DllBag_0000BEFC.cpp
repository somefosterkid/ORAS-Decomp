//@flags: O2
#include "DllBag/sub_DllBag_0000BEFC.h"
#include "DllBag/Unk_sub_DllBag_0000BEFC_Arg0.h"
#include "proto/sub_DllBag_00000758.h"

//! DllBag:0x0000BEFC sub_DllBag_0000BEFC
extern "C" void sub_DllBag_0000BEFC(void *a0, s32 a1) {
    Unk_sub_DllBag_0000BEFC_Arg0 *self = static_cast<Unk_sub_DllBag_0000BEFC_Arg0 *>(a0);
    sub_DllBag_00000758(self->m_5C, 1, a1);
    sub_DllBag_00000758(self->m_5C, 0, a1);
    s32 sel = 0x16;
    if (a1 != 0) {
        sub_DllBag_00000758(self->m_5C, sel, self->m_69);
        sub_DllBag_00000758(self->m_5C, 0x17, self->m_68);
        return;
    }
    sub_DllBag_00000758(self->m_5C, sel, 0);
    s32 sel2 = 0x17;
    sub_DllBag_00000758(self->m_5C, sel2, 0);
}
